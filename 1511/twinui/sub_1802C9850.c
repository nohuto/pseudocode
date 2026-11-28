/*
 * XREFs of sub_1802C9850 @ 0x1802C9850
 * Callers:
 *     sub_180399000 @ 0x180399000 (sub_180399000.c)
 *     sub_1803A2C20 @ 0x1803A2C20 (sub_1803A2C20.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 */

__int64 __fastcall sub_1802C9850(__int64 *a1)
{
  _QWORD *v2; // rcx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rax
  void (__fastcall *v5)(__int64 *, _BYTE *); // rbx
  _BYTE v7[8]; // [rsp+20h] [rbp-29h] BYREF
  void *v8; // [rsp+28h] [rbp-21h]
  char v9; // [rsp+45h] [rbp-4h]
  _BYTE v10[8]; // [rsp+50h] [rbp+7h] BYREF
  void *v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  char v14; // [rsp+80h] [rbp+37h]
  char v15; // [rsp+81h] [rbp+38h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]
  int v17; // [rsp+90h] [rbp+47h]

  if ( *((_BYTE *)a1 + 136) )
  {
    ClipCursor(0LL);
    *((_BYTE *)a1 + 136) = 0;
  }
  v2 = (_QWORD *)a1[4];
  *((_BYTE *)a1 + 49) = 0;
  byte_180761B37 = 0;
  sub_1801EBE40(v2);
  if ( *((_BYTE *)a1 + 109) )
  {
    ClipCursor(0LL);
    *((_BYTE *)a1 + 136) = 0;
    *((_BYTE *)a1 + 109) = 0;
  }
  if ( *((_BYTE *)a1 + 50) )
  {
    v3 = (DirectUI::Element *)a1[5];
    v8 = off_18075D5A8;
    v9 = 0;
    DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v7, 1, 0);
    *((_BYTE *)a1 + 50) = 0;
  }
  v11 = off_18075D5C0;
  v16 = a1[5];
  v15 = *((_BYTE *)a1 + 48);
  v4 = *a1;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v5 = *(void (__fastcall **)(__int64 *, _BYTE *))(v4 + 200);
  v17 = 6;
  v5(a1, v10);
  return sub_1802CA650(a1, 20027LL);
}
