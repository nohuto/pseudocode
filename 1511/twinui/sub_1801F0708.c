/*
 * XREFs of sub_1801F0708 @ 0x1801F0708
 * Callers:
 *     sub_1801F0268 @ 0x1801F0268 (sub_1801F0268.c)
 * Callees:
 *     sub_1800580E8 @ 0x1800580E8 (sub_1800580E8.c)
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 */

__int64 __fastcall sub_1801F0708(__int64 a1, __int64 a2)
{
  bool v3; // zf
  int v5; // ebx
  DirectUI::DUIXmlParser *v6; // rax
  DirectUI::DUIXmlParser *v7; // rsi
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // r14
  __int64 v10; // rax
  __int64 v11; // r8
  _WORD *v12; // rcx
  int v13; // eax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  __int64 v16; // r8
  DirectUI::Element *v17; // r14
  unsigned int v18; // edx
  const unsigned __int16 *v19; // r15
  int v20; // eax
  struct DirectUI::Element *v21; // rdx
  const unsigned __int16 *v23; // [rsp+30h] [rbp-20h] BYREF
  __int64 v24; // [rsp+38h] [rbp-18h]
  __int64 v25; // [rsp+40h] [rbp-10h]
  __int64 v26; // [rsp+90h] [rbp+40h] BYREF
  struct DirectUI::Element *v27; // [rsp+A0h] [rbp+50h] BYREF
  const WCHAR *v28; // [rsp+A8h] [rbp+58h] BYREF

  v3 = *(_DWORD *)(a1 + 8) == -2147024875;
  v27 = 0LL;
  if ( v3 )
    *(_DWORD *)(a1 + 8) = sub_180058198(&stru_18075D490, *(_DWORD *)(a1 + 12));
  v5 = *(_DWORD *)(a1 + 8);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v6 = (DirectUI::DUIXmlParser *)sub_1800580E8();
  v7 = v6;
  if ( !v6 )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::SetXMLFromResource(v6, 0x2969u, (HINSTANCE)&_ImageBase, (HINSTANCE)&_ImageBase);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v5 = DirectUI::DUIXmlParser::CreateElement(v7, L"main", v27, 0LL, 0LL, &v27);
  if ( v5 < 0 )
    return (unsigned int)v5;
  v8 = StrToID(L"Message");
  Descendent = DirectUI::Element::FindDescendent(v27, v8);
  if ( !Descendent )
  {
    v5 = -2147467259;
LABEL_33:
    DirectUI::Element::Destroy(v27, 0);
    return (unsigned int)v5;
  }
  v10 = *(_QWORD *)(a1 + 24);
  v11 = *(unsigned int *)(v10 + 20);
  if ( *(_QWORD *)(v10 + 20) )
  {
    v12 = *(_WORD **)(a1 + 32);
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    if ( v12 && *v12 && (_DWORD)v11 )
    {
      v13 = sub_1801EF84C((__int64)&v23, (HMODULE)&_ImageBase, v11, v12);
    }
    else
    {
      v5 = -2147467259;
      if ( !sub_1800C6650((HMODULE)&_ImageBase, *(_DWORD *)(v10 + 24), v11, &v28, &v26) )
        goto LABEL_18;
      v13 = sub_1800C58B0((__int64)&v23, (__int64)v28, (unsigned __int16)v26);
    }
    v5 = v13;
LABEL_18:
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(Descendent, v23);
    sub_1800C57DC((__int64)&v23);
    if ( v5 < 0 )
      goto LABEL_33;
    goto LABEL_21;
  }
  DirectUI::Element::SetLayoutPos(Descendent, -3);
LABEL_21:
  v14 = StrToID(L"ActionLink");
  v15 = DirectUI::Element::FindDescendent(v27, v14);
  v17 = v15;
  if ( !v15 )
  {
    v5 = -2147467259;
    goto LABEL_33;
  }
  v5 = 0;
  v18 = *(_DWORD *)(*(_QWORD *)(a1 + 24) + 28LL);
  if ( v18 )
  {
    v23 = 0LL;
    v24 = 0LL;
    v19 = 0LL;
    v25 = 0LL;
    v5 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, v18, v16, &v28, &v26) )
    {
      v20 = sub_1800C58B0((__int64)&v23, (__int64)v28, (unsigned __int16)v26);
      v19 = v23;
      v5 = v20;
    }
    if ( v5 >= 0 )
      DirectUI::Element::SetContentString(v17, v19);
    sub_1800C57DC((__int64)&v23);
  }
  else
  {
    DirectUI::Element::SetLayoutPos(v15, -3);
  }
  if ( v5 < 0 )
    goto LABEL_33;
  v5 = (*(__int64 (__fastcall **)(__int64, struct DirectUI::Element *))(*(_QWORD *)a2 + 344LL))(a2, v27);
  if ( v5 < 0 )
    goto LABEL_33;
  v21 = v27;
  *(_QWORD *)(a1 + 104) = v27;
  return (unsigned int)sub_1804695BC(a1 + 64, v21, a1);
}
