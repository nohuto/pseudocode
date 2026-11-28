/*
 * XREFs of ?ApplyPropertiesToItem@CFSTransfer@@UEAAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180436340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z @ 0x1800D1298 (-IsFolderNotStreamItem@@YA_NPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHApplyPropertiesToItem @ 0x18028A0F0 (SHApplyPropertiesToItem.c)
 */

__int64 __fastcall CFSTransfer::ApplyPropertiesToItem(CFSTransfer *this, struct IShellItem *a2, struct IShellItem **a3)
{
  struct ITransferAdviseSink *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  if ( !*((_QWORD *)this + 99) || IsFolderNotStreamItem(a2) )
    goto LABEL_9;
  do
  {
    if ( this == (CFSTransfer *)8 )
      v6 = 0LL;
    else
      v6 = (struct ITransferAdviseSink *)((char *)this + 8);
    v7 = SHApplyPropertiesToItem(a2, *((struct IPropertyChangeArray **)this + 99), v6, 0LL);
    v8 = v7;
  }
  while ( v7 == 2555908 );
  if ( v7 >= 0 )
  {
LABEL_9:
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v12);
    v8 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 96LL))(v12, 0LL);
      v8 = v9;
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a3);
        v8 = v9;
        if ( v9 >= 0 )
        {
          v8 = 0;
          goto LABEL_17;
        }
        v10 = 4589LL;
      }
      else
      {
        v10 = 4588LL;
      }
    }
    else
    {
      v10 = 4587LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v10,
      (__int64)"shell\\shell32\\filecopy.cpp",
      (const char *)(unsigned int)v9);
LABEL_17:
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v12);
    return v8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x11E7,
    (__int64)"shell\\shell32\\filecopy.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
