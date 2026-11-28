/*
 * XREFs of sub_18054B2DC @ 0x18054B2DC
 * Callers:
 *     sub_1804547EC @ 0x1804547EC (sub_1804547EC.c)
 *     sub_18054BA58 @ 0x18054BA58 (sub_18054BA58.c)
 * Callees:
 *     CoTaskMemFree @ 0x18014BA12 (CoTaskMemFree.c)
 */

__int64 __fastcall sub_18054B2DC(IUnknown *a1, IUnknown *a2, _DWORD *a3)
{
  HRESULT v5; // esi
  LPITEMIDLIST v6; // rcx
  LPITEMIDLIST v7; // rbx
  USHORT cb; // bp
  _WORD *v9; // rax
  LPITEMIDLIST v11; // [rsp+50h] [rbp+18h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 1;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHGetIDListFromObject(a2, &v11);
    if ( v5 >= 0 )
    {
      v6 = ppidl;
      v7 = v11;
      while ( v6 )
      {
        if ( !v6->mkid.cb || !v7 || !v7->mkid.cb )
        {
          if ( v6->mkid.cb )
            goto LABEL_16;
          break;
        }
        v6 = (LPITEMIDLIST)((char *)v6 + v6->mkid.cb);
        v7 = (LPITEMIDLIST)((char *)v7 + v7->mkid.cb);
      }
      cb = v7->mkid.cb;
      v7->mkid.cb = 0;
      if ( ILIsEqual(ppidl, v11) )
      {
        v7->mkid.cb = cb;
        if ( cb )
        {
          *a3 = 8;
          v9 = (USHORT *)((char *)&v7->mkid.cb + v7->mkid.cb);
          if ( !v9 || !*v9 )
            *a3 = 12;
        }
        else
        {
          *a3 = 2;
        }
      }
LABEL_16:
      CoTaskMemFree(v11);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
