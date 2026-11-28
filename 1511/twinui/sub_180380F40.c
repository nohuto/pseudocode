/*
 * XREFs of sub_180380F40 @ 0x180380F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180380410 @ 0x180380410 (sub_180380410.c)
 *     sub_1803823BC @ 0x1803823BC (sub_1803823BC.c)
 */

__int64 __fastcall sub_180380F40(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdi
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rdx
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065BE30);
    v4 = *(_QWORD *)(a1 + 40);
    v10 = &v9;
    v5 = 1;
    if ( *(_QWORD *)(v4 + 32) )
    {
      v6 = 0;
      do
      {
        if ( v6 >= *(_DWORD *)(v4 + 20) )
          break;
        v7 = *(_QWORD *)(v4 + 32) + 16LL * v6;
        if ( *(_DWORD *)v7 == 1 )
          v5 = sub_180380410((__int64)&v10, v7 + 4, (__int64 *)(v7 + 8));
        ++v6;
      }
      while ( v5 );
    }
    return (unsigned int)sub_1803823BC(a1);
  }
  else if ( (qword_18075F640 & 8) != 0 )
  {
    sub_1800E4BC4(RegHandle, &stru_18065BF20);
  }
  return v2;
}
