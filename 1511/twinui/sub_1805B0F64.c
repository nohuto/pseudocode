/*
 * XREFs of sub_1805B0F64 @ 0x1805B0F64
 * Callers:
 *     sub_1805B1498 @ 0x1805B1498 (sub_1805B1498.c)
 *     sub_1805B9924 @ 0x1805B9924 (sub_1805B9924.c)
 * Callees:
 *     pfnCallback @ 0x180163FE0 (pfnCallback.c)
 */

char __fastcall sub_1805B0F64(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v4; // edx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v7 = a2;
  v4 = 1;
  v8 = &v7;
  if ( !*(_QWORD *)(a1 + 16) )
    return 1;
  v5 = 0;
  do
  {
    if ( v5 >= *(_DWORD *)(a1 + 4) )
      break;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 12LL * v5) == 1 )
      v4 = pfnCallback(&v8);
    ++v5;
  }
  while ( v4 );
  if ( v4 )
    return 1;
  return v2;
}
