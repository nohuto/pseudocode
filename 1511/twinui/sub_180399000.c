/*
 * XREFs of sub_180399000 @ 0x180399000
 * Callers:
 *     sub_1803AD710 @ 0x1803AD710 (sub_1803AD710.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_180309F88 @ 0x180309F88 (sub_180309F88.c)
 *     sub_180399A58 @ 0x180399A58 (sub_180399A58.c)
 */

__int64 __fastcall sub_180399000(__int64 a1)
{
  int v1; // eax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-38h] BYREF
  void *v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+40h] [rbp-18h]
  __int64 v13; // [rsp+44h] [rbp-14h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 204);
  if ( !v1 )
  {
    v3 = 1LL;
LABEL_4:
    sub_180399A58(a1, 1LL, v3);
    goto LABEL_5;
  }
  v3 = 3LL;
  if ( v1 == 3 )
    goto LABEL_4;
LABEL_5:
  sub_1801EBE40(*(_QWORD **)(a1 + 144));
  if ( *(_BYTE *)(a1 + 153) || *(_BYTE *)(a1 + 155) )
  {
    v13 = 0LL;
    v4 = *(_QWORD *)(a1 + 40);
    v11 = off_18075D788;
    v5 = *(_QWORD *)a1;
    v12 = 100;
    v13 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, char *, __int64))(v5 + 208))(a1, &v14, v4);
    DirectUI::Element::FireEvent(*(DirectUI::Element **)(a1 + 40), (struct DirectUI::Event *)v10, 1, 0);
    *(_BYTE *)(a1 + 153) = 0;
  }
  v6 = sub_180309F88(*(_QWORD *)(a1 + 40));
  if ( (qword_18075F640 & 8) != 0 )
  {
    v7 = (const wchar_t *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    sub_180050F78(v8, &stru_18065B1B0, v7, 6);
  }
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 40), 1);
  return sub_1802C9850((__int64 *)a1);
}
