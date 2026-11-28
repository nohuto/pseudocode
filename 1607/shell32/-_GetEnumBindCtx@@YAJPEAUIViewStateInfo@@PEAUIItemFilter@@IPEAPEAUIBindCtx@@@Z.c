/*
 * XREFs of ?_GetEnumBindCtx@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIBindCtx@@@Z @ 0x18046B0FC
 * Callers:
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046B350 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z @ 0x18035162C (-SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x180351654 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18046B1B0 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 */

__int64 __fastcall _GetEnumBindCtx(struct IViewStateInfo *a1, struct IItemFilter *a2, DWORD a3, struct IBindCtx **a4)
{
  int EnumProperties; // ebx
  DWORD v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF
  struct IPropertyKeyStore *v12; // [rsp+40h] [rbp-38h] BYREF

  *a4 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v12 = 0LL;
  EnumProperties = (*(__int64 (__fastcall **)(struct IViewStateInfo *, _QWORD, GUID *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                     a1,
                     0LL,
                     &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                     &v11);
  if ( EnumProperties >= 0 )
  {
    EnumProperties = _GetEnumProperties(a1, a2, &v12);
    if ( EnumProperties >= 0 )
    {
      v10 = a3;
      EnumProperties = SHCreatePostEnumOpBindCtx(0LL, &v10, a4);
    }
    SHClearEnumHintInfo((struct tagENUMHINTINFO *)&v10);
  }
  return (unsigned int)EnumProperties;
}
