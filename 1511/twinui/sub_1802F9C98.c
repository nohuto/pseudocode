/*
 * XREFs of sub_1802F9C98 @ 0x1802F9C98
 * Callers:
 *     sub_1802F6D28 @ 0x1802F6D28 (sub_1802F6D28.c)
 *     sub_1802F7AE0 @ 0x1802F7AE0 (sub_1802F7AE0.c)
 *     sub_1802F9B40 @ 0x1802F9B40 (sub_1802F9B40.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1802F68C0 @ 0x1802F68C0 (sub_1802F68C0.c)
 *     sub_1802F6EA0 @ 0x1802F6EA0 (sub_1802F6EA0.c)
 *     sub_1802FAD2C @ 0x1802FAD2C (sub_1802FAD2C.c)
 */

void __fastcall sub_1802F9C98(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  unsigned __int64 i; // rdi
  __int64 *v6; // rcx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1802FAD2C(a1 + 104);
  v2 = 1;
  if ( *(_QWORD *)(a1 + 152) )
  {
    v3 = 0;
    do
    {
      if ( v3 >= *(_DWORD *)(a1 + 140) )
        break;
      v4 = *(_QWORD *)(a1 + 152) + 16LL * v3;
      if ( *(_DWORD *)v4 == 1 )
        v2 = sub_1802F68C0((__int64)&v7, v4 + 4, (_QWORD *)(v4 + 8));
      ++v3;
    }
    while ( v2 );
  }
  for ( i = 0LL; i < *(_QWORD *)(a1 + 232); ++i )
  {
    v6 = *(__int64 **)(*(_QWORD *)(a1 + 224) + 8 * i);
    if ( v6 )
      sub_1802F6EA0(v6);
  }
  sub_1801E312C(a1 + 224);
  sub_1802F7A88(a1 + 56);
}
