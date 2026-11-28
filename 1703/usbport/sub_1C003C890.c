/*
 * XREFs of sub_1C003C890 @ 0x1C003C890
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C0017330 @ 0x1C0017330 (sub_1C0017330.c)
 *     sub_1C0038A80 @ 0x1C0038A80 (sub_1C0038A80.c)
 *     sub_1C003C95C @ 0x1C003C95C (sub_1C003C95C.c)
 */

void __fastcall sub_1C003C890(__int64 a1, __int64 a2, struct _KEVENT **a3)
{
  struct _KEVENT *v3; // rdi
  struct _KEVENT **v4; // rbx
  struct _KEVENT *v5; // rbp

  v3 = a3[3];
  v4 = a3;
  v5 = a3[6];
  sub_1C003C95C(a1, a3[5], a3[2], 1414818915LL);
  sub_1C0015240(a1, v4[4], (__int64)v3, 0x32437474u, 0);
  sub_1C0015240(a1, v4[2], (__int64)v3, 0x42437474u, 0);
  ExFreePoolWithTag(v4, 0x70627375u);
  LOBYTE(v4) = sub_1C0005758(a1, 0LL);
  sub_1C0038A80(a1, v3, 1);
  sub_1C0017330(a1, (KIRQL)v4);
  if ( v5 )
    KeSetEvent(v5, 0, 0);
}
