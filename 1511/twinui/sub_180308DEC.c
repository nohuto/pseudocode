/*
 * XREFs of sub_180308DEC @ 0x180308DEC
 * Callers:
 *     sub_1803153C0 @ 0x1803153C0 (sub_1803153C0.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 * Callees:
 *     sub_18030A498 @ 0x18030A498 (sub_18030A498.c)
 */

char __fastcall sub_180308DEC(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v3; // eax
  unsigned int v5; // edi
  _DWORD *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = 0;
  v9 = &v8;
  v3 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL * v5);
    if ( *v6 == 1 )
      v3 = sub_18030A498(&v9, v6 + 1, v6 + 2);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
