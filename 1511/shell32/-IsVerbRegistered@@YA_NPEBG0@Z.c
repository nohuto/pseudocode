/*
 * XREFs of ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x180038024
 * Callers:
 *     ?GetRunFlagsForAppPath@@YAKPEBG@Z @ 0x180035804 (-GetRunFlagsForAppPath@@YAKPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1800380D8 (-IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall IsVerbRegistered(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  bool v3; // si
  void *ppv[2]; // [rsp+30h] [rbp-38h] BYREF
  CLSID clsid; // [rsp+40h] [rbp-28h] BYREF

  v3 = 0;
  ppv[0] = 0LL;
  clsid = CLSID_QueryAssociations;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  if ( AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, ppv) >= 0
    && (*(int (__fastcall **)(void *, _QWORD, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
         ppv[0],
         0LL,
         a1,
         0LL,
         0LL) >= 0 )
  {
    v3 = IsVerbRegistered((struct IQueryAssociations *)ppv[0], a2);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  return v3;
}
