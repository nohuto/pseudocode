/*
 * XREFs of sub_18054B3D8 @ 0x18054B3D8
 * Callers:
 *     sub_180426DA0 @ 0x180426DA0 (sub_180426DA0.c)
 *     sub_180427C28 @ 0x180427C28 (sub_180427C28.c)
 *     sub_180430A60 @ 0x180430A60 (sub_180430A60.c)
 *     sub_180432060 @ 0x180432060 (sub_180432060.c)
 *     sub_180432250 @ 0x180432250 (sub_180432250.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B3D8(IShellFolder *a1, const ITEMIDLIST *a2, unsigned int a3, _QWORD *a4)
{
  HRESULT v6; // esi
  void *ppv; // [rsp+30h] [rbp-138h] BYREF
  _BYTE v9[272]; // [rsp+40h] [rbp-128h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+188h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = SHBindToFolderIDListParent(a1, a2, &stru_1806213E0, &ppv, &ppidlLast);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, _QWORD, _BYTE *))(*(_QWORD *)ppv + 88LL))(
           ppv,
           ppidlLast,
           a3,
           v9);
    if ( v6 >= 0 )
      v6 = SHCORE_143(v9, ppidlLast, a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
