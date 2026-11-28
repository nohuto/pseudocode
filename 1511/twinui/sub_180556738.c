/*
 * XREFs of sub_180556738 @ 0x180556738
 * Callers:
 *     sub_1805570C4 @ 0x1805570C4 (sub_1805570C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180556738(IUnknown *a1, void **a2)
{
  HRESULT v3; // ebx
  ITEMIDLIST *v4; // rcx
  HRESULT v5; // eax
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v3 = SHGetIDListFromObject(a1, &ppidl);
  if ( v3 >= 0 )
  {
    v4 = ppidl;
    if ( ppidl && ppidl->mkid.cb )
    {
      v3 = -2147467259;
    }
    else
    {
      v5 = SHGetKnownFolderItem(&stru_1806A9870, KF_FLAG_NO_ALIAS, 0LL, &stru_1805F5EB8, a2);
      v4 = ppidl;
      v3 = v5;
    }
    ILFree(v4);
  }
  return (unsigned int)v3;
}
