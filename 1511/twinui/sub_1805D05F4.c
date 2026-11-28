/*
 * XREFs of sub_1805D05F4 @ 0x1805D05F4
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CE84C @ 0x1805CE84C (sub_1805CE84C.c)
 *     sub_1805CE8EC @ 0x1805CE8EC (sub_1805CE8EC.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D4F60 @ 0x1805D4F60 (sub_1805D4F60.c)
 *     sub_1805D5150 @ 0x1805D5150 (sub_1805D5150.c)
 */

__int64 __fastcall sub_1805D05F4(DirectUI::Element *a1)
{
  __int64 v2; // rcx
  void *v3; // rax
  void *v4; // rbx
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v2 = *((_QWORD *)a1 + 86);
  if ( !*(_BYTE *)v2 || (int)sub_1805CE84C((_QWORD *)(v2 + 32), &v9) < 0 )
    goto LABEL_11;
  v3 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
    sub_1805CE8EC((__int64)v3, 9528, 3);
  else
    v4 = 0LL;
  *((_QWORD *)a1 + 55) = v4;
  if ( v4
    && (v5 = *((_QWORD *)a1 + 89),
        v6 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(a1, v6),
        (int)sub_1805D5150(*((_QWORD *)a1 + 55), Descendent, v5) >= 0)
    && (*(int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 32LL))(
         v9,
         *(_QWORD *)(*((_QWORD *)a1 + 86) + 24LL),
         *((_QWORD *)a1 + 90)) >= 0 )
  {
    sub_1805D4F60(*((_QWORD *)a1 + 55));
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E4BD8(RegHandle, &stru_18065B670, 0);
  }
  else
  {
LABEL_11:
    *(_BYTE *)(*((_QWORD *)a1 + 86) + 12LL) = 1;
    sub_1805D241C(a1);
  }
  return sub_180008184(&v9);
}
