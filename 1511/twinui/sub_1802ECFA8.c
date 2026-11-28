/*
 * XREFs of sub_1802ECFA8 @ 0x1802ECFA8
 * Callers:
 *     sub_1802F0A20 @ 0x1802F0A20 (sub_1802F0A20.c)
 * Callees:
 *     sub_1802ED33C @ 0x1802ED33C (sub_1802ED33C.c)
 */

char __fastcall sub_1802ECFA8(__int64 a1, __int64 a2)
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
    if ( *(_DWORD *)(v6 + 12LL * v5) == 1 )
      v4 = sub_1802ED33C(&v9, v6 + 4 + 12LL * v5, v6 + 8 + 12LL * v5);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
