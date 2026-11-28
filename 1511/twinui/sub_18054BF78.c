/*
 * XREFs of sub_18054BF78 @ 0x18054BF78
 * Callers:
 *     sub_18045DEE4 @ 0x18045DEE4 (sub_18045DEE4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802CD6C8 @ 0x1802CD6C8 (sub_1802CD6C8.c)
 */

__int64 __fastcall sub_18054BF78(IUnknown *punk, void **ppv)
{
  HRESULT v4; // ebx
  unsigned __int16 *v5; // rcx
  HRESULT v6; // eax
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  *ppv = 0LL;
  unknown_libname_1(&ppidl);
  v4 = SHGetIDListFromObject(punk, &ppidl);
  if ( v4 >= 0 )
  {
    if ( ppidl && ppidl->mkid.cb )
    {
      if ( (unsigned int)sub_1802CD6C8(ppidl) )
      {
        v6 = ((__int64 (__fastcall *)(IUnknown *, const IID *, void **))punk->QueryInterface)(
               punk,
               &stru_180612478,
               ppv);
      }
      else
      {
        *(unsigned __int16 *)((char *)v5 + *v5) = 0;
        v6 = SHCreateItemFromIDList(ppidl, &stru_180612478, ppv);
      }
      v4 = v6;
    }
    else
    {
      v4 = -2147023728;
    }
  }
  sub_1800E4E50((void **)&ppidl);
  return (unsigned int)v4;
}
