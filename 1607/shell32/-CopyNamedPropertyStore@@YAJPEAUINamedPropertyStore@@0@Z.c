/*
 * XREFs of ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x1804D8FB4
 * Callers:
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804D9C94 (-_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CopyNamedPropertyStore(struct INamedPropertyStore *a1, struct INamedPropertyStore *a2)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  int v5; // ebx
  unsigned int i; // edi
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v9; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  lpVtbl = a2->lpVtbl;
  v9 = 0;
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, unsigned int *))lpVtbl->GetNameCount)(a2, &v9);
  for ( i = 0; v5 >= 0; ++i )
  {
    if ( i >= v9 )
      break;
    v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, _QWORD, BSTR *))a2->lpVtbl->GetNameAt)(
           a2,
           i,
           &bstrString);
    if ( v5 >= 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
             a2,
             bstrString,
             &pvar);
      if ( v5 >= 0 )
      {
        v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, BSTR, PROPVARIANT *))a1->lpVtbl->SetNamedValue)(
               a1,
               bstrString,
               &pvar);
        PropVariantClear(&pvar);
      }
      SysFreeString(bstrString);
    }
  }
  return (unsigned int)v5;
}
