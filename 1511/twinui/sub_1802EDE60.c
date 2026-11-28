/*
 * XREFs of sub_1802EDE60 @ 0x1802EDE60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802ED1C8 @ 0x1802ED1C8 (sub_1802ED1C8.c)
 *     sub_1802F02D0 @ 0x1802F02D0 (sub_1802F02D0.c)
 */

char __fastcall sub_1802EDE60(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int *v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  if ( ++*(_QWORD *)(a1 + 144) == 1LL )
  {
    v2 = a1 + 152;
    sub_1802F02D0(a1 + 152);
    v3 = *(_QWORD *)(a1 + 96);
    v4 = &v7;
    v7 = 0;
    v6[0] = &v7;
    v6[1] = v2;
    if ( v3 )
      LOBYTE(v4) = sub_1802ED1C8(v3, (__int64)v6);
  }
  return (char)v4;
}
