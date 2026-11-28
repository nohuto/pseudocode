/*
 * XREFs of sub_180386D90 @ 0x180386D90
 * Callers:
 *     sub_180384FE0 @ 0x180384FE0 (sub_180384FE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180386D90(__int64 a1, __int64 *a2, _DWORD *a3, _BYTE *a4, char *a5)
{
  int v5; // eax
  int v7; // r10d
  char *v9; // r15
  bool v11; // r13
  int v13; // r10d
  __int64 v14; // rax
  __int64 result; // rax
  char v16; // bp
  char v17; // cl
  bool v18; // [rsp+50h] [rbp+8h]

  v5 = *(_DWORD *)(a1 + 136);
  v7 = a3[28];
  v9 = a5;
  *a4 = 0;
  v11 = v5 == v7;
  v13 = v5 ^ v7;
  v14 = *a2;
  *v9 = 0;
  v18 = (v13 & 0xFFFF1FFD) == 0;
  result = (*(__int64 (__fastcall **)(__int64 *, char **))(v14 + 64))(a2, &a5);
  if ( (int)result < 0 )
    return result;
  v16 = 1;
  if ( *(_DWORD *)(a1 + 104) == a3[20]
    && *(_DWORD *)(a1 + 108) == a3[21]
    && *(_DWORD *)(a1 + 128) == a3[26]
    && *(_DWORD *)(a1 + 132) == a3[27]
    && *(_DWORD *)(a1 + 224) == a3[50]
    && *(_BYTE *)(a1 + 355) == (_BYTE)a5
    && *(_BYTE *)(a1 + 365) == (*(unsigned __int8 (__fastcall **)(__int64 *))(*a2 + 824))(a2)
    && *(_DWORD *)(a1 + 228) == a3[51]
    && ((*(_DWORD *)(a1 + 112) >> 18) & 1) == ((a3[22] >> 18) & 1) )
  {
    v17 = 1;
    if ( v11 )
    {
      result = 1LL;
      goto LABEL_15;
    }
  }
  else
  {
    v17 = 0;
  }
  result = 0LL;
LABEL_15:
  *a4 = result;
  if ( !v17 || !v18 )
    v16 = 0;
  *v9 = v16;
  return result;
}
