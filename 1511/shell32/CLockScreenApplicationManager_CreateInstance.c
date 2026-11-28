/*
 * XREFs of CLockScreenApplicationManager_CreateInstance @ 0x18052F044
 * Callers:
 *     ?_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ @ 0x1803FE994 (-_GetLockscreenRegisteredApps@CPackageInformation@@AEAAXXZ.c)
 *     ?_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z @ 0x18040179C (-_UpdateLockscreenRegistration@CPackageInformation@@AEAAX_N@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$Make@VCLockScreenApplicationManagerBaseImplementation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenApplicationManagerBaseImplementation@@@12@XZ @ 0x18052B904 (--$Make@VCLockScreenApplicationManagerBaseImplementation@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 */

__int64 __fastcall CLockScreenApplicationManager_CreateInstance(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *),
        _QWORD *a2)
{
  unsigned int v3; // esi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, _QWORD *); // rbx
  __int64 (__fastcall ***v6)(_QWORD, GUID *, _QWORD *); // [rsp+30h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  v3 = -2147024882;
  Microsoft::WRL::Details::Make<CLockScreenApplicationManagerBaseImplementation>(&v6);
  v4 = v6;
  if ( v6 )
  {
    v3 = (**v6)(v6, &GUID_b7ef4299_3fd3_4ef4_b75b_6d4fe925691d, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v4)[2])(v4);
  }
  return v3;
}
