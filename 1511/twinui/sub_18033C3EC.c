/*
 * XREFs of sub_18033C3EC @ 0x18033C3EC
 * Callers:
 *     sub_18033C4BC @ 0x18033C4BC (sub_18033C4BC.c)
 * Callees:
 *     sub_18033C474 @ 0x18033C474 (sub_18033C474.c)
 */

char __fastcall sub_18033C3EC(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v4 = 1;
  v9 = &v8;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v6 + 24LL * v5) == 1 )
      v4 = sub_18033C474(&v9, v6 + 8 + 24LL * v5, v6 + 16 + 24LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
