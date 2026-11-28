/*
 * XREFs of sub_1802C9950 @ 0x1802C9950
 * Callers:
 *     sub_180399130 @ 0x180399130 (sub_180399130.c)
 *     sub_1803A2C90 @ 0x1803A2C90 (sub_1803A2C90.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802CA650 @ 0x1802CA650 (sub_1802CA650.c)
 */

__int64 __fastcall sub_1802C9950(__int64 *a1, __int64 *a2, char a3)
{
  DirectUI::Element *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v10[8]; // [rsp+20h] [rbp-59h] BYREF
  void *v11; // [rsp+28h] [rbp-51h]
  __int64 v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  char v14; // [rsp+50h] [rbp-29h]
  char v15; // [rsp+51h] [rbp-28h]
  __int64 v16; // [rsp+58h] [rbp-21h]
  int v17; // [rsp+60h] [rbp-19h]
  _BYTE v18[8]; // [rsp+70h] [rbp-9h] BYREF
  void *v19; // [rsp+78h] [rbp-1h]
  __int64 v20; // [rsp+90h] [rbp+17h]
  __int64 v21; // [rsp+98h] [rbp+1Fh]
  char v22; // [rsp+A0h] [rbp+27h]
  char v23; // [rsp+A1h] [rbp+28h]
  __int64 v24; // [rsp+A8h] [rbp+2Fh]
  int v25; // [rsp+B0h] [rbp+37h]
  __int64 v26; // [rsp+E0h] [rbp+67h] BYREF

  if ( *((_BYTE *)a1 + 136) )
  {
    ClipCursor(0LL);
    *((_BYTE *)a1 + 136) = 0;
  }
  sub_1801EBE40((_QWORD *)a1[4]);
  if ( *((_BYTE *)a1 + 50) )
  {
    v6 = (DirectUI::Element *)a1[5];
    v11 = off_18075D5A8;
    BYTE5(v12) = 0;
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v10, 1, 0);
    *((_BYTE *)a1 + 50) = 0;
  }
  (*(void (__fastcall **)(__int64 *, __int64 *, __int64))(*a1 + 208))(a1, &v26, a1[5]);
  if ( *((_BYTE *)a1 + 124) )
  {
    v11 = off_18075D5C0;
    v16 = a1[5];
    v12 = v26;
    v13 = *a2;
    v15 = *((_BYTE *)a1 + 48);
    v7 = *a1;
    v14 = a3;
    v17 = 4;
    (*(void (__fastcall **)(__int64 *, _BYTE *))(v7 + 200))(a1, v10);
  }
  v19 = off_18075D5C0;
  v24 = a1[5];
  v20 = v26;
  v21 = *a2;
  v23 = *((_BYTE *)a1 + 48);
  v8 = *a1;
  v22 = a3;
  v25 = 5;
  (*(void (__fastcall **)(__int64 *, _BYTE *))(v8 + 200))(a1, v18);
  *((_BYTE *)a1 + 49) = 0;
  byte_180761B37 = 0;
  return sub_1802CA650(a1, 20028LL);
}
