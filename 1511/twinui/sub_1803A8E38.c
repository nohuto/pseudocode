/*
 * XREFs of sub_1803A8E38 @ 0x1803A8E38
 * Callers:
 *     sub_18039B3F0 @ 0x18039B3F0 (sub_18039B3F0.c)
 *     sub_18039BCC0 @ 0x18039BCC0 (sub_18039BCC0.c)
 *     sub_18039DA78 @ 0x18039DA78 (sub_18039DA78.c)
 * Callees:
 *     sub_1803A8DEC @ 0x1803A8DEC (sub_1803A8DEC.c)
 *     sub_1803AA08C @ 0x1803AA08C (sub_1803AA08C.c)
 */

__int64 __fastcall sub_1803A8E38(__int64 a1, char a2, char a3)
{
  char v6; // al
  int v7; // r10d
  char v8; // r8
  int v9; // r9d
  __int64 v10; // rdx
  unsigned int v11; // ebx

  v6 = sub_1803A8DEC((_QWORD *)a1);
  v7 = *(_DWORD *)(a1 + 28);
  v8 = 0;
  if ( v7 )
  {
    v9 = 1;
  }
  else
  {
    v9 = 0;
    v8 = 1;
  }
  v10 = *(int *)(a1 + 12) + 3 * (v9 + 2 * ((v6 != 0) + 2LL * (a2 != 0)));
  v11 = dword_1806C2E10[v10];
  if ( a3 && v11 && v11 != 3 )
  {
    if ( v8 )
    {
      LOBYTE(v10) = v6;
      sub_1803AA08C(a1, v10, v11);
    }
    else if ( v11 == 1 )
    {
      *(_DWORD *)(a1 + 28) = v7 - 1;
    }
  }
  return v11;
}
