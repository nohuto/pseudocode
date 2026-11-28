/*
 * XREFs of sub_1805C9168 @ 0x1805C9168
 * Callers:
 *     sub_1805BE094 @ 0x1805BE094 (sub_1805BE094.c)
 * Callees:
 *     sub_1805C90C8 @ 0x1805C90C8 (sub_1805C90C8.c)
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

__int64 __fastcall sub_1805C9168(__int64 a1, _DWORD *a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // r10d
  unsigned __int64 i; // rdi
  __int64 v10; // rdx
  _DWORD *v11; // rdx
  __int128 v13; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 48); ++i )
  {
    if ( v4 < 0 )
      break;
    LODWORD(v13) = 0;
    DWORD2(v13) = 0;
    v4 = sub_1805C90C8(a1, i, 0, a3, &v13);
    if ( *a2 < SDWORD2(v13) && a2[1] > (int)v13 )
    {
      v10 = a4[1];
      v4 = 0;
      if ( v10 != a4[3] || (v4 = sub_1805C9B7C(a4, v10 + 1), v4 >= 0) )
      {
        v11 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v11 )
          *v11 = i;
      }
    }
  }
  return (unsigned int)v4;
}
