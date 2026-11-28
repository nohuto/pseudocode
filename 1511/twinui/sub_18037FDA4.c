/*
 * XREFs of sub_18037FDA4 @ 0x18037FDA4
 * Callers:
 *     sub_18037F850 @ 0x18037F850 (sub_18037F850.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 */

bool __fastcall sub_18037FDA4(ITEMIDLIST *a1, IUnknown *a2)
{
  bool v3; // bl
  LPITEMIDLIST v5; // [rsp+30h] [rbp+8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  v5 = a1;
  v3 = 0;
  unknown_libname_1(&ppidl);
  if ( SHGetKnownFolderIDList(&kfid, 0, 0LL, &ppidl) >= 0 )
  {
    unknown_libname_1(&v5);
    if ( SHGetIDListFromObject(a2, &v5) >= 0 )
      v3 = ILIsParent(ppidl, v5, 1);
    sub_1800E4E50((void **)&v5);
  }
  sub_1800E4E50((void **)&ppidl);
  return v3;
}
