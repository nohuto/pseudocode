/*
 * XREFs of sub_1803654B0 @ 0x1803654B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180364AD8 @ 0x180364AD8 (sub_180364AD8.c)
 */

__int64 __fastcall sub_1803654B0(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx
  int v5; // eax
  __int64 v6; // r10
  char v7; // r11
  unsigned __int64 v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  char v12; // r11
  unsigned __int64 v13; // rcx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // r10
  char v17; // r11
  unsigned __int64 v19; // [rsp+48h] [rbp+28h] BYREF

  *a2 = 0LL;
  v19 = 0LL;
  if ( (int)sub_180364AD8(0LL, 4uLL, &v19) < 0 )
    return 0LL;
  if ( (int)sub_180364AD8(v19, v3, &v19) < 0 )
    return 0LL;
  if ( (int)sub_180364AD8(v19, v4, &v19) < 0 )
    return 0LL;
  v5 = sub_180364AD8(v19, 1uLL, &v19);
  if ( v5 < 0 )
    return 0LL;
  if ( v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)(v6 + 2 * v8) );
    if ( !is_mul_ok(v8, 2uLL) )
      return 0LL;
    v5 = sub_180364AD8(v19, 2 * v8, &v19);
  }
  if ( v5 < 0 )
    return 0LL;
  v9 = sub_180364AD8(v19, 1uLL, &v19);
  if ( v9 < 0 )
    return 0LL;
  if ( v12 )
  {
    v13 = v10;
    do
      ++v13;
    while ( *(_WORD *)(v11 + 2 * v13) );
    if ( !is_mul_ok(v13, 2uLL) )
      return 0LL;
    v9 = sub_180364AD8(v19, 2 * v13, &v19);
  }
  if ( v9 < 0 )
    return 0LL;
  v14 = sub_180364AD8(v19, 1uLL, &v19);
  if ( v14 < 0 )
    return 0LL;
  if ( !v17 )
    goto LABEL_23;
  do
    ++v15;
  while ( *(_WORD *)(v16 + 2 * v15) );
  if ( is_mul_ok(v15, 2uLL) )
  {
    v14 = sub_180364AD8(v19, 2 * v15, &v19);
LABEL_23:
    if ( v14 >= 0 )
      *a2 = v19;
  }
  return 0LL;
}
