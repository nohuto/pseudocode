/*
 * XREFs of ?_EnsureCompatible@CLinguisticAlternativeGenerator@@AEAAXXZ @ 0x1803EE4A0
 * Callers:
 *     ?IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ @ 0x1803ED5C0 (-IsImeCompatible@CLinguisticAlternativeGenerator@@UEAAHXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHRegGetDWORDW @ 0x18008F630 (SHRegGetDWORDW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z @ 0x180212D44 (-_IsUILessModeSupported@CLinguisticAlternativeGenerator@@AEAA_NAEBU_GUID@@@Z.c)
 *     ??$s_CallSinksAdaptor@V_lambda_6c8e0251b7ffa42c41ab43aa07584a83_@@@?$CEventSource@UIImeCompatibleChangedSink@@@@CAXPEAUIImeCompatibleChangedSink@@PEBV_lambda_6c8e0251b7ffa42c41ab43aa07584a83_@@@Z @ 0x1803EC73C (--$s_CallSinksAdaptor@V_lambda_6c8e0251b7ffa42c41ab43aa07584a83_@@@-$CEventSource@UIImeCompatibl.c)
 *     ?_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ @ 0x1803EE664 (-_EnsureTextServiceInfo@CLinguisticAlternativeGenerator@@AEAAJXZ.c)
 */

void __fastcall CLinguisticAlternativeGenerator::_EnsureCompatible(CLinguisticAlternativeGenerator *this)
{
  __int64 v2; // rdi
  int v3; // ebx
  int v4; // eax
  unsigned __int64 v5; // rdi
  __int64 v6; // r14
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 29) )
  {
    if ( SHRegGetDWORDW(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\IMESearch",
           L"Disabled",
           SecuritySet) < 0 )
      *((_DWORD *)this + 29) = 2;
    else
      *((_DWORD *)this + 29) = !SecuritySet[0] + 1;
  }
  if ( !*((_DWORD *)this + 28) )
  {
    if ( *((_DWORD *)this + 29) == 1 || (int)CLinguisticAlternativeGenerator::_EnsureTextServiceInfo(this) < 0 )
      goto LABEL_13;
    *(_QWORD *)SecuritySet = 0LL;
    v2 = *((_QWORD *)this + 4);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    v3 = (*(__int64 (__fastcall **)(__int64, char *, BOOL *))(*(_QWORD *)v2 + 88LL))(
           v2,
           (char *)this + 240,
           SecuritySet);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, GUID *, GUID *, char *))(**(_QWORD **)SecuritySet + 40LL))(
             *(_QWORD *)SecuritySet,
             &GUID_NULL,
             &GUID_87a2ad8f_f27b_4920_8501_67602280175d,
             (char *)this + 80);
      if ( v3 < 0 )
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 10);
      else
        *((_DWORD *)this + 28) = 2
                               - (CLinguisticAlternativeGenerator::_IsUILessModeSupported(
                                    this,
                                    (const struct _GUID *)this + 15) != 0);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( v3 < 0 )
LABEL_13:
      *((_DWORD *)this + 28) = 2;
    v4 = *((_DWORD *)this + 28);
    if ( *((_DWORD *)this + 30) != v4 )
    {
      v5 = 0LL;
      *((_DWORD *)this + 30) = v4;
      for ( *(_QWORD *)SecuritySet = this; v5 < *((_QWORD *)this + 25); ++v5 )
      {
        v6 = *(_QWORD *)(*((_QWORD *)this + 24) + 8 * v5);
        if ( v6 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
          CEventSource<IImeCompatibleChangedSink>::s_CallSinksAdaptor<_lambda_6c8e0251b7ffa42c41ab43aa07584a83_>(
            v6,
            (__int64)SecuritySet);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
    }
  }
}
