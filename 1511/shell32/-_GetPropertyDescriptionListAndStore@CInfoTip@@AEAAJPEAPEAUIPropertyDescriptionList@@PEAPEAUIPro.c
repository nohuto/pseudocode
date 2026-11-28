/*
 * XREFs of ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x18025D934
 * Callers:
 *     ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x18025D3D0 (-GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CInfoTip::_GetPropertyDescriptionListAndStore(
        CInfoTip *this,
        struct IPropertyDescriptionList **a2,
        struct IPropertyStore **a3)
{
  IShellFolder *v6; // rdx
  const ITEMIDLIST *v7; // r8
  HRESULT v8; // esi
  HRESULT v9; // eax
  struct IPropertyStore *v10; // rdi
  struct IPropertyStore *v12; // [rsp+30h] [rbp-48h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v6 = (IShellFolder *)*((_QWORD *)this + 4);
  if ( v6 && (v7 = (const ITEMIDLIST *)*((_QWORD *)this + 5)) != 0LL )
  {
    v8 = SHCreateItemWithParent(0LL, v6, v7, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)SecuritySet);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, struct IPropertyStore **))(**(_QWORD **)SecuritySet + 64LL))(
             *(_QWORD *)SecuritySet,
             64LL,
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v12);
      if ( v8 >= 0 )
      {
        v9 = PSGetPropertyDescriptionListFromString(
               (LPCWSTR)this + 110,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               (void **)a2);
        v8 = v9;
        if ( a3 && v9 >= 0 )
        {
          v10 = v12;
          *a3 = v12;
          ((void (__fastcall *)(struct IPropertyStore *))v10->lpVtbl->AddRef)(v10);
        }
        ((void (__fastcall *)(struct IPropertyStore *))v12->lpVtbl->Release)(v12);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v8;
}
