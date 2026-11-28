/*
 * XREFs of sub_1802E9184 @ 0x1802E9184
 * Callers:
 *     sub_1802EC6FC @ 0x1802EC6FC (sub_1802EC6FC.c)
 * Callees:
 *     sub_1802E93D0 @ 0x1802E93D0 (sub_1802E93D0.c)
 */

char __fastcall sub_1802E9184(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v4; // r8d
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v8 = a2;
  v9 = &v8;
  v4 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 88LL * v5);
    if ( *v6 == 1 )
      v4 = sub_1802E93D0(&v9, v6 + 1, v6 + 2);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
