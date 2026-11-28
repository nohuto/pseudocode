/*
 * XREFs of sub_18053CE38 @ 0x18053CE38
 * Callers:
 *     sub_18053CC90 @ 0x18053CC90 (sub_18053CC90.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 *     sub_18034A868 @ 0x18034A868 (sub_18034A868.c)
 */

__int64 __fastcall sub_18053CE38(__int64 a1, __int64 a2, _QWORD *a3)
{
  _DWORD *v4; // rax
  _QWORD *v5; // rbx
  int v7; // esi
  void *v8; // rcx

  *a3 = 0LL;
  v4 = sub_180056694(0x18uLL);
  v5 = v4;
  if ( !v4 )
    return 2147942414LL;
  *v4 &= 0x80000000;
  *((_QWORD *)v4 + 1) = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  v7 = sub_18034A868(v4, 0x64u);
  if ( v7 >= 0 )
  {
    *a3 = v5;
    return 0LL;
  }
  else
  {
    if ( (*(_DWORD *)v5 & 0x10000000) != 0 )
    {
      v8 = (void *)v5[1];
      if ( v8 )
      {
        sub_1800566C0(v8);
        v5[1] = 0LL;
      }
      *((_DWORD *)v5 + 4) = 0;
    }
    *(_DWORD *)v5 &= 0xE0000000;
    sub_1800566C0(v5);
    return (unsigned int)v7;
  }
}
