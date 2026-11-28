/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x180412964
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x180411B50 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$s_CallSinksAdaptor@V_lambda_2635f6322623adb934d53ccf4e490600_@@@?$CEventSource@UIImeCompatibleChangedSink@@@@CAXPEAUIImeCompatibleChangedSink@@PEBV_lambda_2635f6322623adb934d53ccf4e490600_@@@Z @ 0x180410E04 (--$s_CallSinksAdaptor@V_lambda_2635f6322623adb934d53ccf4e490600_@@@-$CEventSource@UIImeCompatibl.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x180412B14 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x180413220 (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z.c)
 */

void __fastcall CLinguisticAlternativeGenerator::_EnsureCompatible(CLinguisticAlternativeGenerator *this)
{
  __int64 v2; // rbx
  int v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rsi
  CLinguisticAlternativeGenerator *i; // [rsp+30h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 29) )
  {
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           (unsigned int *)&i) < 0 )
      *((_DWORD *)this + 29) = 2;
    else
      *((_DWORD *)this + 29) = ((_DWORD)i != 1) + 1;
  }
  if ( !*((_DWORD *)this + 28) )
  {
    if ( *((_DWORD *)this + 29) == 1 || (int)CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(this) < 0 )
      goto LABEL_13;
    i = 0LL;
    v2 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&i);
    v3 = (*(__int64 (__fastcall **)(__int64, char *, CLinguisticAlternativeGenerator **))(*(_QWORD *)v2 + 88LL))(
           v2,
           (char *)this + 240,
           &i);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(CLinguisticAlternativeGenerator *, GUID *, GUID *, char *))(*(_QWORD *)i + 40LL))(
             i,
             &GUID_NULL,
             &GUID_87a2ad8f_f27b_4920_8501_67602280175d,
             (char *)this + 80);
      if ( v3 < 0 )
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 10);
      else
        *((_DWORD *)this + 28) = 2
                               - CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                   this,
                                   (const struct _GUID *)this + 15);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&i);
    if ( v3 < 0 )
LABEL_13:
      *((_DWORD *)this + 28) = 2;
    v4 = *((_DWORD *)this + 28);
    if ( *((_DWORD *)this + 30) != v4 )
    {
      v5 = 0LL;
      *((_DWORD *)this + 30) = v4;
      for ( i = this; v5 < *((_QWORD *)this + 25); ++v5 )
      {
        v6 = *((_QWORD *)this + 24);
        v7 = *(_QWORD *)(v6 + 8 * v5);
        if ( v7 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 8LL))(*(_QWORD *)(v6 + 8 * v5));
          CEventSource<IImeCompatibleChangedSink>::s_CallSinksAdaptor<_lambda_2635f6322623adb934d53ccf4e490600_>(
            v7,
            (__int64)&i);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
}
