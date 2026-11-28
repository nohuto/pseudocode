/*
 * XREFs of sub_18054A8C0 @ 0x18054A8C0
 * Callers:
 *     sub_18054A978 @ 0x18054A978 (sub_18054A978.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18054A948 @ 0x18054A948 (sub_18054A948.c)
 *     sub_18054AC60 @ 0x18054AC60 (sub_18054AC60.c)
 */

__int64 __fastcall sub_18054A8C0(__int64 a1, __int128 *a2, int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // ebx
  __int128 v7; // xmm0
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  int v11; // [rsp+34h] [rbp-24h]

  v3 = a1 + 24;
  v6 = -2147024882;
  if ( *(_QWORD *)(a1 + 24) || (unsigned int)sub_18054AC60(v3, 8LL) )
  {
    v7 = *a2;
    v10 = *((_DWORD *)a2 + 4);
    v9 = v7;
    v11 = a3;
    return (unsigned int)sub_18054A948(v3, &v9);
  }
  return v6;
}
