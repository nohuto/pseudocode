/*
 * XREFs of ?IsVerbRegistered@@YA_NPEAUIQueryAssociations@@PEBG@Z @ 0x1800380D8
 * Callers:
 *     ?IsVerbRegistered@@YA_NPEBG0@Z @ 0x180038024 (-IsVerbRegistered@@YA_NPEBG0@Z.c)
 *     ?IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z @ 0x18058BE54 (-IsVerbRegistered@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

bool __fastcall IsVerbRegistered(struct IQueryAssociations *a1, const unsigned __int16 *a2)
{
  bool v3; // si
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8[4]; // [rsp+38h] [rbp-20h] BYREF

  v3 = 0;
  v7 = 0LL;
  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  if ( ((__int64 (__fastcall *)(struct IQueryAssociations *, GUID *, __int64 *))a1->lpVtbl->Init)(
         a1,
         &GUID_c35f777c_5fa8_4293_bd69_4636ff366f22,
         &v7) >= 0 )
  {
    v5 = v7;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
    v3 = (*(int (__fastcall **)(__int64, __int64, const unsigned __int16 *, GUID *, __int64 *))(*(_QWORD *)v5 + 64LL))(
           v5,
           35651598LL,
           a2,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           v8) >= 0;
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v7);
  return v3;
}
