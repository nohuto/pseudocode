/*
 * XREFs of sub_1805D0868 @ 0x1805D0868
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D5150 @ 0x1805D5150 (sub_1805D5150.c)
 */

void __fastcall sub_1805D0868(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rbx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax

  v2 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[1] = 0LL;
    *((_DWORD *)v2 + 4) = 9530;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    *((_BYTE *)v2 + 608) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 440) = v3;
  if ( v3
    && (v4 = *(_QWORD *)(a1 + 712),
        v5 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5),
        (int)sub_1805D5150(v3, Descendent, v4) >= 0)
    && (v7 = StrToID(L"eErrorPlaceHolder"),
        v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7),
        (int)DirectUI::Element::SetLayoutPos(v8, -3) >= 0)
    && (*(int (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 56LL))(*(_QWORD *)(a1 + 752)) >= 0 )
  {
    sub_1805D00F4((_QWORD *)a1);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 752) + 64LL))(*(_QWORD *)(a1 + 752)) )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) = 1;
      sub_1805D00F4((_QWORD *)a1);
    }
  }
  else
  {
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) = 1;
    sub_1805D241C(a1);
  }
}
