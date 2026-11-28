/*
 * XREFs of ?IncludeItem@CHomeFilter@@UEAAJPEAUIShellItem@@@Z @ 0x1800D11D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800D1298 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CHomeFilter::IncludeItem(CHomeFilter *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !IsFolderNotStreamItem(a2) )
    return 1LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
  v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64 *))a2->lpVtbl->GetParent)(a2, &v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAB,
      (unsigned int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v4,
      v7);
  else
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v7 + 56LL))(
           v7,
           *((_QWORD *)this + 2),
           0x10000000LL,
           v8);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v7);
  return v5;
}
