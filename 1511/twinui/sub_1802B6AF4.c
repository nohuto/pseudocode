/*
 * XREFs of sub_1802B6AF4 @ 0x1802B6AF4
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 * Callees:
 *     sub_1802B6A5C @ 0x1802B6A5C (sub_1802B6A5C.c)
 */

__int64 __fastcall sub_1802B6AF4(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  __int64 v5; // rdx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = *(_DWORD *)(a1 + 408);
  if ( (v3 & 0x80u) == 0 )
  {
    if ( (v3 & 8) != 0 )
    {
      if ( sub_1802B6A5C(*(LPCWCH *)(a1 + 272), 1, &v7) )
        v5 = v7;
      else
        v5 = 3120LL;
    }
    else if ( !*(_BYTE *)(a1 + 417) || (v5 = 3114LL, (v3 & 0x10) == 0) )
    {
      v5 = 3116LL;
    }
  }
  else
  {
    v5 = 3131LL;
  }
  return sub_180566EDC(&_ImageBase, v5, a2, *(_QWORD *)(a1 + 272));
}
