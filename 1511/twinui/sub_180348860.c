/*
 * XREFs of sub_180348860 @ 0x180348860
 * Callers:
 *     sub_180349168 @ 0x180349168 (sub_180349168.c)
 * Callees:
 *     sub_180348D6C @ 0x180348D6C (sub_180348D6C.c)
 */

char __fastcall sub_180348860(__int64 a1, __int64 a2)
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
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + 48LL * v5);
    if ( *v6 == 1 )
      v4 = sub_180348D6C(&v9, v6 + 2, v6 + 10);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
