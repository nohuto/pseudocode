/*
 * XREFs of sub_18034A6E0 @ 0x18034A6E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EDD78 @ 0x1802EDD78 (sub_1802EDD78.c)
 *     sub_180348B04 @ 0x180348B04 (sub_180348B04.c)
 *     sub_18034A988 @ 0x18034A988 (sub_18034A988.c)
 *     sub_18034B220 @ 0x18034B220 (sub_18034B220.c)
 *     sub_18034B894 @ 0x18034B894 (sub_18034B894.c)
 *     sub_18034BAB0 @ 0x18034BAB0 (sub_18034BAB0.c)
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 *     sub_18034BF30 @ 0x18034BF30 (sub_18034BF30.c)
 *     sub_18034C750 @ 0x18034C750 (sub_18034C750.c)
 *     sub_18057D9E0 @ 0x18057D9E0 (sub_18057D9E0.c)
 */

__int64 __fastcall sub_18034A6E0(__int64 a1, char *a2)
{
  char v2; // si
  int v5; // edi
  __int64 v6; // rax
  int v7; // ebp
  _DWORD *v8; // rcx
  int v9; // r8d
  int v10; // r9d
  _DWORD *v11; // rax
  __int64 v12; // rcx
  char v14; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1;
  *(_DWORD *)(a1 + 28) = 2;
  *(_BYTE *)(a1 + 200) = 1;
  sub_18034B220();
  v5 = sub_18034BAB0(a1);
  if ( v5 >= 0 )
  {
    v5 = sub_18034BF30(a1);
    if ( v5 >= 0 )
    {
      v5 = sub_18034BD40(a1);
      if ( v5 >= 0 )
        v5 = sub_18034B894(a1);
    }
  }
  v6 = sub_18057D9E0(*(_QWORD *)(a1 + 16), qword_180761C48);
  v7 = v6;
  if ( v5 >= 0 )
  {
    if ( !*(_DWORD *)(a1 + 72) )
    {
LABEL_15:
      v2 = 0;
      goto LABEL_16;
    }
    v8 = *(_DWORD **)(a1 + 176);
    if ( (!v8 || !*v8) && !*(_DWORD *)(a1 + 24) && v6 )
    {
      LOBYTE(v8) = 1;
      ChangeCurrentAnimationScenario(v8, &unk_1806BA910);
      v5 = sub_18034A988((int)a1 + 32, v7, v9, v10, (__int64)&v14);
      ChangeCurrentAnimationScenario(0LL, &unk_1806BA910);
      sub_1802EDD78((__int64 *)(a1 + 176), (__int64)&v14);
    }
  }
  if ( !*(_DWORD *)(a1 + 72) )
    goto LABEL_15;
  v11 = *(_DWORD **)(a1 + 176);
  if ( v11 )
  {
    if ( *v11 )
      goto LABEL_15;
  }
LABEL_16:
  *a2 = v2;
  *(_BYTE *)(a1 + 200) = 0;
  v12 = *(_QWORD *)(a1 + 264);
  if ( v12 )
    sub_180348B04(v12, (__int64)&v14);
  if ( *(_DWORD *)(a1 + 28) == 3 )
    sub_18034C750(a1);
  return (unsigned int)v5;
}
