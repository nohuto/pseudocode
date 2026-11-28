/*
 * XREFs of ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803F8FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CF53C (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc(void *pv)
{
  unsigned int v2; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( (int)CApplicationAssociationRegistration::CreateInstance(
                &GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77,
                (void **)SecuritySet) >= 0 )
    {
      if ( !c_rgszBrowserExts || *(_WORD *)c_rgszBrowserExts != 46 )
        v2 = 1;
      (*(void (__fastcall **)(_QWORD, void *, const unsigned __int16 * near *, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
        *(_QWORD *)SecuritySet,
        pv,
        c_rgszBrowserExts,
        v2);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
