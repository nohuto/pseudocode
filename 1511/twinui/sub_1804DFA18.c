/*
 * XREFs of sub_1804DFA18 @ 0x1804DFA18
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1804E0630 @ 0x1804E0630 (sub_1804E0630.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 *     sub_1804BD028 @ 0x1804BD028 (sub_1804BD028.c)
 *     sub_1804DE2B0 @ 0x1804DE2B0 (sub_1804DE2B0.c)
 *     sub_1804DEF58 @ 0x1804DEF58 (sub_1804DEF58.c)
 *     sub_1804E02B8 @ 0x1804E02B8 (sub_1804E02B8.c)
 *     sub_1804E0850 @ 0x1804E0850 (sub_1804E0850.c)
 *     sub_180548884 @ 0x180548884 (sub_180548884.c)
 */

void __fastcall sub_1804DFA18(__int64 a1, unsigned int a2)
{
  _QWORD *v2; // r15
  signed int v5; // eax
  signed int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v9; // rdi
  __int64 v10; // r8
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h]
  __int64 v17; // [rsp+50h] [rbp-10h]
  int v18; // [rsp+90h] [rbp+30h] BYREF

  v15 = 0LL;
  v2 = (_QWORD *)(a1 + 264);
  v16 = 0LL;
  v17 = 0LL;
  sub_1804BD028((LPVOID *)(a1 + 264));
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 208) + 48LL))(
         *(_QWORD *)(a1 + 208),
         a2,
         v2);
  v6 = v5;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229F70(*((_QWORD *)RequestContext + 12), 0x1Bu, &stru_1806D2F18, a1, v5);
  }
  if ( v6 < 0 )
    goto LABEL_16;
  v7 = StrToID(L"eSelectorButton");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  v6 = sub_180548884(Descendent, L"eTitle", *v2, 0LL);
  if ( v6 < 0 )
    goto LABEL_16;
  v9 = *(_QWORD *)(a1 + 208);
  sub_1800C57DC((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *, __int64 *))(*(_QWORD *)v9 + 64LL))(v9, a2, &v18, &v15);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 1) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804E0850(*((_QWORD *)RequestContext + 12), 28LL, v10, a1, a2, v6, v18);
  }
  if ( v6 < 0 || (v6 = v18, v18 < 0) || (v6 = sub_1804DEF58((DirectUI::Element *)a1), v6 < 0) )
  {
LABEL_16:
    sub_1804DE2B0(a1, 0, v6, v15, 1);
  }
  else
  {
    v11 = StrToID(L"eMainView");
    v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
    LOBYTE(v13) = 1;
    sub_1804E02B8(a1, v12, v13);
    if ( (qword_18075F640 & 0x8000) != 0 )
      sub_1800E847C(v14, &stru_18065A570, *(const wchar_t **)(a1 + 256));
  }
  sub_1800C57DC((__int64)&v15);
}
