/*
 * XREFs of sub_18054B224 @ 0x18054B224
 * Callers:
 *     sub_180561DD4 @ 0x180561DD4 (sub_180561DD4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18054B224(IShellFolder *a1, const ITEMIDLIST *a2, void *a3, int a4, int *a5)
{
  HRESULT v5; // esi
  LPCITEMIDLIST v7[3]; // [rsp+30h] [rbp-18h] BYREF
  void *v8; // [rsp+60h] [rbp+18h] BYREF
  int v9; // [rsp+68h] [rbp+20h] BYREF

  v9 = a4;
  v8 = a3;
  v5 = SHBindToFolderIDListParentEx(a1, a2, 0LL, &stru_1806213E0, &v8, v7);
  if ( v5 >= 0 )
  {
    v9 = 0x20000000;
    v5 = (*(__int64 (__fastcall **)(void *, __int64, LPCITEMIDLIST *, int *))(*(_QWORD *)v8 + 72LL))(v8, 1LL, v7, &v9);
    if ( v5 >= 0 )
      *a5 = v9 & 0x20000000;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
