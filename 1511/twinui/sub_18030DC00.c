/*
 * XREFs of sub_18030DC00 @ 0x18030DC00
 * Callers:
 *     sub_180163930 @ 0x180163930 (sub_180163930.c)
 * Callees:
 *     sub_1805C9B7C @ 0x1805C9B7C (sub_1805C9B7C.c)
 */

void __fastcall sub_18030DC00(__int64 a1, _QWORD *a2)
{
  unsigned __int64 i; // rdi
  __int64 v5; // rdx
  int v6; // ebp
  _DWORD *v7; // rdx

  for ( i = 0LL; i < *(_QWORD *)(a1 + 400); ++i )
  {
    v5 = a2[1];
    v6 = *(_DWORD *)(*(_QWORD *)(a1 + 392) + 8 * i);
    if ( v5 != a2[3] || (int)sub_1805C9B7C(a2, v5 + 1) >= 0 )
    {
      v7 = (_DWORD *)(*a2 + 4 * a2[1]++);
      if ( v7 )
        *v7 = v6;
    }
  }
}
