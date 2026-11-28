/*
 * XREFs of sub_1805ABBD0 @ 0x1805ABBD0
 * Callers:
 *     sub_1805AD950 @ 0x1805AD950 (sub_1805AD950.c)
 * Callees:
 *     sub_1805AC7B4 @ 0x1805AC7B4 (sub_1805AC7B4.c)
 */

char __fastcall sub_1805ABBD0(__int64 a1, __int64 a2)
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
    v6 = (_DWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)v5 << 6));
    if ( *v6 == 1 )
      v3 = sub_1805AC7B4(&v9, v6 + 1, v6 + 2);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
