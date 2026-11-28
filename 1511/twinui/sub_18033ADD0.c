/*
 * XREFs of sub_18033ADD0 @ 0x18033ADD0
 * Callers:
 *     sub_18033C240 @ 0x18033C240 (sub_18033C240.c)
 * Callees:
 *     sub_18033AF4C @ 0x18033AF4C (sub_18033AF4C.c)
 */

char __fastcall sub_18033ADD0(__int64 a1, __int64 a2)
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
      v3 = sub_18033AF4C(&v9, v6 + 1, v6 + 2);
    ++v5;
  }
  while ( v3 );
  if ( v3 )
    return 1;
  return v2;
}
