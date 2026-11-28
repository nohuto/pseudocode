/*
 * XREFs of ?OnCreatingError@CRegistryVerbsContextMenu@@UEAAJJPEAUICreateProcessInputs@@@Z @ 0x180358A10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::OnCreatingError(
        CRegistryVerbsContextMenu *this,
        int a2,
        struct ICreateProcessInputs *a3)
{
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  if ( a2 < 0 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    if ( ((__int64 (__fastcall *)(struct ICreateProcessInputs *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_c09ec04e_f88d_411d_9269_1e327886a4be,
           &v6) >= 0
      && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v6 + 24LL))(v6, v7) >= 0
      && (v7[0] & 0x10) != 0 )
    {
      *((_BYTE *)this + 160) = 1;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  return 0LL;
}
