/*
 * XREFs of sub_180399130 @ 0x180399130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_180399A58 @ 0x180399A58 (sub_180399A58.c)
 *     sub_180399DFC @ 0x180399DFC (sub_180399DFC.c)
 */

__int64 __fastcall sub_180399130(__int64 a1, __int64 *a2, char a3)
{
  int v3; // eax
  __int64 v7; // r8
  char v8; // bp
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // rax
  __int64 v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-48h] BYREF
  void *v16; // [rsp+28h] [rbp-40h]
  int v17; // [rsp+40h] [rbp-28h]
  __int64 v18; // [rsp+44h] [rbp-24h]
  char v19; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DWORD *)(a1 + 204);
  if ( !v3 )
  {
    v7 = 1LL;
LABEL_4:
    sub_180399A58(a1, 1LL, v7);
    goto LABEL_5;
  }
  v7 = 3LL;
  if ( v3 == 3 )
    goto LABEL_4;
LABEL_5:
  sub_1801EBE40(*(_QWORD **)(a1 + 144));
  v8 = a3 || *(_BYTE *)(a1 + 155);
  if ( *(_BYTE *)(a1 + 153) || *(_BYTE *)(a1 + 155) )
  {
    v18 = 0LL;
    v9 = *(_QWORD *)(a1 + 40);
    v16 = off_18075D788;
    v10 = *(_QWORD *)a1;
    v17 = 100;
    v18 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *, __int64))(v10 + 208))(a1, &v19, v9);
    DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)v15, 1, 0);
    *(_BYTE *)(a1 + 153) = 0;
  }
  sub_180399DFC(a1, a2);
  v11 = sub_180309F88(*(_QWORD *)(a1 + 40));
  if ( (qword_18075F640 & 8) != 0 )
  {
    v12 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    sub_180050F78(v13, &stru_18065B1B0, v12, 5);
  }
  byte_180761D98 = 0;
  return sub_1802C9950((__int64 *)a1, a2, v8);
}
