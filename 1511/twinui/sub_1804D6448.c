/*
 * XREFs of sub_1804D6448 @ 0x1804D6448
 * Callers:
 *     sub_1804D59D0 @ 0x1804D59D0 (sub_1804D59D0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1804BAB84 @ 0x1804BAB84 (sub_1804BAB84.c)
 *     sub_1804D48E0 @ 0x1804D48E0 (sub_1804D48E0.c)
 *     sub_1804D4914 @ 0x1804D4914 (sub_1804D4914.c)
 *     sub_1804D7930 @ 0x1804D7930 (sub_1804D7930.c)
 *     sub_1804D7B3C @ 0x1804D7B3C (sub_1804D7B3C.c)
 *     sub_1804D7E30 @ 0x1804D7E30 (sub_1804D7E30.c)
 *     sub_1804D84A8 @ 0x1804D84A8 (sub_1804D84A8.c)
 *     sub_1804D9BB8 @ 0x1804D9BB8 (sub_1804D9BB8.c)
 *     sub_1804D9E0C @ 0x1804D9E0C (sub_1804D9E0C.c)
 */

__int64 __fastcall sub_1804D6448(DirectUI::Element *a1, _QWORD *a2)
{
  char *v4; // rax
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rax
  DirectUI::Element *v12; // rax
  DirectUI::Element *v13; // rdi
  DirectUI::Element *v14; // rcx
  const struct tagSIZE *Extent; // rbx
  __int64 v16; // r14
  __int64 v18; // [rsp+40h] [rbp+8h] BYREF
  __int64 v19; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Value *v20; // [rsp+58h] [rbp+20h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    v4 = sub_1804BAB84((__int64)a2);
    sub_1804D84A8(*((_QWORD *)RequestContext + 12), 15LL, v5, v4);
  }
  if ( *((_DWORD *)a1 + 72) == 1 )
  {
    v6 = StrToID(L"ePreviousShareLink");
    Descendent = DirectUI::Element::FindDescendent(a1, v6);
    v8 = (DirectUI::Element *)sub_1804D48E0((__int64)Descendent);
    v9 = v8;
    v10 = *((_QWORD *)v8 + 45) - *a2;
    if ( !v10 )
      v10 = *((_QWORD *)v8 + 46) - a2[1];
    if ( !v10 )
    {
      DirectUI::Element::SetLayoutPos(v8, -3);
      DirectUI::Element::SetVisible(v9, 0);
      goto LABEL_23;
    }
  }
  v18 = 0LL;
  v11 = sub_1804D7B3C(a1, a2, &v18);
  v12 = (DirectUI::Element *)sub_1804D4914(v11);
  v13 = v12;
  if ( !v12 )
    goto LABEL_23;
  --*((_DWORD *)a1 + 97);
  if ( *((_DWORD *)v12 + 112) )
    --*((_DWORD *)a1 + 98);
  v14 = v12;
  if ( !*((_DWORD *)a1 + 97) )
    goto LABEL_22;
  if ( !*((_DWORD *)v12 + 112) )
  {
    if ( (int)sub_1804D9BB8(v12) >= 0 && (int)sub_1804D9E0C(v13) >= 0 )
      goto LABEL_23;
    v14 = v13;
LABEL_22:
    DirectUI::Element::Destroy(v14, 1);
    goto LABEL_23;
  }
  v20 = 0LL;
  Extent = DirectUI::Element::GetExtent(v12, &v20);
  DirectUI::Element::SetWidth(v13, Extent->cx);
  DirectUI::Element::SetHeight(v13, Extent->cy);
  v16 = v18;
  v19 = 0LL;
  if ( (int)sub_1804D7930(&v19, v18, v13, (char *)a1 + 424) < 0 )
  {
    DirectUI::Element::Destroy(v13, 1);
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065B2D0);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 168LL))(v16);
  sub_1801F49F0(&v19);
  sub_18021A9A4(&v20);
LABEL_23:
  sub_1804D7E30(a1);
  return 0LL;
}
