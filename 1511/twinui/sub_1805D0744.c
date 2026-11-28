/*
 * XREFs of sub_1805D0744 @ 0x1805D0744
 * Callers:
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805CE8EC @ 0x1805CE8EC (sub_1805CE8EC.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D5234 @ 0x1805D5234 (sub_1805D5234.c)
 */

__int64 __fastcall sub_1805D0744(__int64 a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rdi
  int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int16 v7; // ax
  unsigned int Descendent; // eax
  __int64 result; // rax

  if ( !**(_BYTE **)(a1 + 688) )
    goto LABEL_11;
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B410, 0);
  v2 = operator new(0x268uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 16LL);
    sub_1805CE8EC((__int64)v2, 9527, 1);
    v3[146] = 1;
    v3[14] = v4;
  }
  else
  {
    v3 = 0LL;
  }
  *(_QWORD *)(a1 + 440) = v3;
  if ( v3 )
  {
    v5 = *(_QWORD *)(a1 + 720);
    v6 = *(_QWORD *)(a1 + 712);
    v7 = StrToID(L"eDeviceList");
    Descendent = (unsigned int)DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
    result = sub_1805D5234(*(_QWORD *)(a1 + 440), Descendent, v6, (int)a1 + 432, *(_BYTE *)(a1 + 736), v5);
  }
  else
  {
    result = 2147942414LL;
  }
  if ( (int)result < 0 )
  {
LABEL_11:
    *(_BYTE *)(*(_QWORD *)(a1 + 688) + 12LL) = 1;
    return sub_1805D241C(a1);
  }
  return result;
}
