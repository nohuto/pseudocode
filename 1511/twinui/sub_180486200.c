/*
 * XREFs of sub_180486200 @ 0x180486200
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180461620 @ 0x180461620 (sub_180461620.c)
 */

__int64 __fastcall sub_180486200(__int64 a1, _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1424) )
  {
    *a2 = *(_DWORD *)(a1 + 1476);
    return 0LL;
  }
  v3 = sub_180461620(a1, a2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 1020, (int)"shell\\twinui\\picker\\filepickercontroller.cpp", v3);
  return v4;
}
