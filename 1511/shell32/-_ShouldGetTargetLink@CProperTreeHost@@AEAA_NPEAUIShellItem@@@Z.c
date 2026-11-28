/*
 * XREFs of ?_ShouldGetTargetLink@CProperTreeHost@@AEAA_NPEAUIShellItem@@@Z @ 0x180412C5C
 * Callers:
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x180412798 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

bool __fastcall CProperTreeHost::_ShouldGetTargetLink(CProperTreeHost *this, struct IShellItem *a2)
{
  bool v2; // si
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  if ( (int)GetParentAndChildIDListFromItem(a2, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, &v5, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
  {
    v2 = (v6[0] & 1) != 0;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
  return v2;
}
