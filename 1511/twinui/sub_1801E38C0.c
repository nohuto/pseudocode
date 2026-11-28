/*
 * XREFs of sub_1801E38C0 @ 0x1801E38C0
 * Callers:
 *     sub_18058E5A0 @ 0x18058E5A0 (sub_18058E5A0.c)
 * Callees:
 *     sub_180132954 @ 0x180132954 (sub_180132954.c)
 *     sub_1802FAA98 @ 0x1802FAA98 (sub_1802FAA98.c)
 */

void __fastcall sub_1801E38C0(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rdi
  __int64 v4; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = &v5;
  v2 = 1;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= *(_DWORD *)(a1 + 4) )
        break;
      v4 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v4 + 24 * v3) == 1 )
        v2 = sub_1802FAA98(&v6, v4 + 8 + 24 * v3, v4 + 16 + 24 * v3);
      v3 = (unsigned int)(v3 + 1);
    }
    while ( v2 );
  }
  sub_180132954(a1);
}
