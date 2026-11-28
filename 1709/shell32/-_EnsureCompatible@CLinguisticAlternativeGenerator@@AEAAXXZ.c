/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x180381D0C
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x180380F40 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AF824 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x18018DD84 (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z.c)
 *     CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___ @ 0x180380280 (CEventSource_IImeCompatibleChangedSink_--s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e49.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x180381EB4 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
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
                               - (CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                    this,
                                    (const struct _GUID *)this + 15) != 0);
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
          CEventSource_IImeCompatibleChangedSink_::s_CallSinksAdaptor__lambda_2635f6322623adb934d53ccf4e490600___(
            v7,
            (__int64)&i);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
  }
}
