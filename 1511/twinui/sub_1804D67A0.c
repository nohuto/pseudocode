/*
 * XREFs of sub_1804D67A0 @ 0x1804D67A0
 * Callers:
 *     sub_1804DD420 @ 0x1804DD420 (sub_1804DD420.c)
 *     sub_1805CF210 @ 0x1805CF210 (sub_1805CF210.c)
 *     sub_1805D39F0 @ 0x1805D39F0 (sub_1805D39F0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804D4310 @ 0x1804D4310 (sub_1804D4310.c)
 *     sub_1804D4364 @ 0x1804D4364 (sub_1804D4364.c)
 *     sub_1804D48E0 @ 0x1804D48E0 (sub_1804D48E0.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 *     sub_1804D7930 @ 0x1804D7930 (sub_1804D7930.c)
 *     sub_1804D79A0 @ 0x1804D79A0 (sub_1804D79A0.c)
 *     sub_1804D7B3C @ 0x1804D7B3C (sub_1804D7B3C.c)
 *     sub_1804D815C @ 0x1804D815C (sub_1804D815C.c)
 *     sub_1804D9C20 @ 0x1804D9C20 (sub_1804D9C20.c)
 */

void __fastcall sub_1804D67A0(DirectUI::Element *a1, __int64 a2)
{
  void **v2; // rbx
  BOOL v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  BOOL v11; // eax
  DirectUI::Element *v12; // rcx
  unsigned __int16 ID; // bx
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  DirectUI::Element *v18; // rbx
  unsigned __int16 v19; // ax
  DirectUI::Element *Descendent; // rax
  int LayoutPos; // eax
  __int64 (__fastcall *v22)(char *); // rdi
  __int64 (*v23)(void); // [rsp+48h] [rbp+10h] BYREF
  __int64 v24; // [rsp+50h] [rbp+18h] BYREF

  v2 = (void **)(a2 + 8);
  v23 = (__int64 (*)(void))DirectUI::PVLAnimation::TriggeredAnimationComplete;
  if ( sub_1801EF2C8((_QWORD *)(a2 + 8), (__int64 (__fastcall **)(char *))&v23) && *(_DWORD *)(a2 + 20) == 4 )
  {
    if ( *(_DWORD *)(a2 + 36) != *((_DWORD *)a1 + 106) )
      goto LABEL_28;
    *((_DWORD *)a1 + 106) = 0;
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B2D0);
    goto LABEL_27;
  }
  if ( *v2 == off_18075DA90 )
  {
    sub_1804D815C(a1, a1);
    goto LABEL_28;
  }
  v23 = DirectUI::TouchButton::Click;
  if ( sub_1801EF2C8(v2, (__int64 (__fastcall **)(char *))&v23) )
  {
    v5 = sub_1804D4364(*(_QWORD *)a2);
    v6 = *(_QWORD *)a2;
    if ( v5 )
    {
      v7 = sub_1804D4914(v6);
      v8 = *(_QWORD *)a2;
      if ( *(_DWORD *)(v7 + 448) )
      {
        v9 = sub_1804D4914(v8);
        sub_1804D9C20(v9);
        goto LABEL_27;
      }
      v10 = sub_1804D4914(v8) + 376;
    }
    else
    {
      v11 = sub_1804D4310(v6);
      v12 = *(DirectUI::Element **)a2;
      if ( !v11 )
      {
        ID = DirectUI::Element::GetID(v12);
        if ( ID != (unsigned __int16)StrToID(L"eProgressLink") && ID != (unsigned __int16)StrToID(L"eMoreInfoLink") )
          goto LABEL_28;
        (*(void (__fastcall **)(DirectUI::Element *, _QWORD, __int128 *))(*(_QWORD *)a1 + 384LL))(
          a1,
          0LL,
          &xmmword_1805EE448);
        WinSqmIncrementDWORD(0LL, 8954LL, 1LL);
        goto LABEL_27;
      }
      v10 = sub_1804D48E0((__int64)v12) + 360;
    }
    sub_1804D79A0(a1, v10);
    goto LABEL_27;
  }
  if ( *v2 == off_18075DAE0 )
  {
    v14 = sub_1804D4914(*(_QWORD *)a2) + 376;
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 27) + 64LL))(*((_QWORD *)a1 + 27), v14);
  }
  else
  {
    if ( *v2 != off_18075DAE8 )
      goto LABEL_28;
    v15 = *(_QWORD *)a2;
    v23 = 0LL;
    v16 = sub_1804D4914(v15);
    v17 = sub_1804D7B3C(a1, v16 + 376, &v23);
    v18 = (DirectUI::Element *)sub_1804D4914(v17);
    if ( v18 )
    {
      v19 = StrToID(L"RunningSharesUI");
      Descendent = DirectUI::Element::FindDescendent(a1, v19);
      v24 = 0LL;
      LayoutPos = DirectUI::Element::GetLayoutPos(Descendent);
      v22 = (__int64 (__fastcall *)(char *))v23;
      if ( LayoutPos == -3 || (int)sub_1804D7930(&v24, v23, v18, 0LL) < 0 )
        DirectUI::Element::SetLayoutPos(v18, -3);
      (*(void (__fastcall **)(__int64 (__fastcall *)(char *)))(*(_QWORD *)v22 + 168LL))(v22);
      sub_1801F49F0(&v24);
    }
  }
LABEL_27:
  *(_BYTE *)(a2 + 16) = 1;
LABEL_28:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
