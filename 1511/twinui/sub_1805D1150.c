/*
 * XREFs of sub_1805D1150 @ 0x1805D1150
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805D0F98 @ 0x1805D0F98 (sub_1805D0F98.c)
 *     sub_1805D1798 @ 0x1805D1798 (sub_1805D1798.c)
 *     sub_1805D1DC4 @ 0x1805D1DC4 (sub_1805D1DC4.c)
 */

__int64 __fastcall sub_1805D1150(__int64 a1)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  unsigned __int16 v4; // ax
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  bool v9; // zf
  signed __int32 v10; // ebx
  __int64 v11; // rax
  DWORD Time; // eax
  __int64 v13; // r14
  int v14; // eax

  v2 = StrToID(L"eSeeAll");
  *(_QWORD *)(a1 + 480) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v3 = StrToID(L"eGeneralError");
  *(_QWORD *)(a1 + 488) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
  v4 = StrToID(L"eProgressTitle");
  *(_QWORD *)(a1 + 504) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v4);
  v5 = StrToID(L"eProgressContainer");
  *(_QWORD *)(a1 + 496) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  v6 = StrToID(L"eProgressMessage");
  *(_QWORD *)(a1 + 512) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
  v7 = StrToID(L"eAddDevice");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  v9 = *(_BYTE *)(a1 + 460) == 0;
  *(_QWORD *)(a1 + 520) = Descendent;
  if ( !v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 728) + 72LL))(
            *(_QWORD *)(a1 + 728),
            *(_QWORD *)(a1 + 328));
    if ( v10 < 0 )
      goto LABEL_16;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 728) + 80LL))(
            *(_QWORD *)(a1 + 728),
            *(_QWORD *)(a1 + 256));
    if ( v10 < 0 )
      goto LABEL_16;
  }
  v11 = SHCORE_188(sub_1805D2C30, 0LL, 0LL, 0LL, 0LL, a1);
  *(_QWORD *)(a1 + 536) = v11;
  if ( !v11 )
  {
    v10 = sub_1800B1F90();
    if ( v10 < 0 )
      goto LABEL_16;
  }
  *(_QWORD *)(a1 + 544) = SetTimer(*(HWND *)(a1 + 536), *(_QWORD *)(a1 + 560), *(_DWORD *)(a1 + 568), 0LL);
  Time = timeGetTime();
  v13 = *(_QWORD *)(a1 + 728);
  *(_DWORD *)(a1 + 472) = Time;
  sub_180008184((__int64 *)(a1 + 720));
  v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v13 + 32LL))(
          v13,
          *(unsigned int *)(a1 + 456),
          a1 + 736,
          a1 + 720);
  if ( v10 < 0 )
    goto LABEL_16;
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 728) + 56LL))(
          *(_QWORD *)(a1 + 728),
          *(unsigned int *)(a1 + 456),
          *(_QWORD *)(a1 + 536),
          a1 + 688);
  if ( v10 < 0 )
    goto LABEL_16;
  switch ( *(_DWORD *)(a1 + 456) )
  {
    case 1:
      v14 = sub_1805D1798(a1);
LABEL_15:
      v10 = v14;
      if ( v14 >= 0 )
        return (unsigned int)v10;
      goto LABEL_16;
    case 2:
      v14 = sub_1805D0F98(a1);
      goto LABEL_15;
    case 8:
      v14 = sub_1805D1DC4(a1);
      goto LABEL_15;
  }
  v10 = -2147418113;
LABEL_16:
  if ( (qword_18075F640 & 0x8000) != 0 )
    sub_1800E4BD8(RegHandle, &stru_180658D70, 0);
  return (unsigned int)v10;
}
