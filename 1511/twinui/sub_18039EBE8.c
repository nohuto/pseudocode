/*
 * XREFs of sub_18039EBE8 @ 0x18039EBE8
 * Callers:
 *     sub_18039E1A0 @ 0x18039E1A0 (sub_18039E1A0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 */

char __fastcall sub_18039EBE8(__int64 a1, char a2)
{
  bool Selected; // al
  __int64 v5; // r8
  __int64 v6; // r9
  bool v7; // cl
  __int64 (__fastcall ***v8)(); // rdi
  __int64 (__fastcall ***v9)(); // rdx
  __int64 v10; // rdx
  __int64 (__fastcall ***v11)(); // rax
  __int64 (__fastcall ***v12)(); // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 (__fastcall ***v14)(); // rcx
  struct HGADGET__ *v15; // rax
  bool v16; // zf
  __int64 (__fastcall ***v17)(); // rcx
  struct HGADGET__ *v18; // rax
  char result; // al
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-28h] BYREF
  __int64 v23; // [rsp+24h] [rbp-24h]
  __int64 v24; // [rsp+2Ch] [rbp-1Ch]

  sub_18039EB64(a1);
  Selected = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
  if ( a2 )
    v7 = !Selected;
  else
    v7 = Selected;
  v8 = &off_18075D798;
  LOBYTE(v5) = v7;
  v9 = &off_18075D798;
  if ( *(_QWORD *)(a1 + 88) )
    v9 = *(__int64 (__fastcall ****)())(a1 + 88);
  LOBYTE(v6) = 1;
  sub_18039F1E0(a1, v9[1], v5, v6);
  v10 = *(_QWORD *)(a1 + 96);
  v11 = &off_18075D798;
  if ( v10 )
    v11 = *(__int64 (__fastcall ****)())(a1 + 96);
  if ( v11[1] )
  {
    v12 = &off_18075D798;
    if ( v10 )
      v12 = *(__int64 (__fastcall ****)())(a1 + 96);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v12[1]);
    SetGadgetStyle(DisplayNode, 2048LL, 2048LL);
    v14 = &off_18075D798;
    if ( *(_QWORD *)(a1 + 96) )
      v14 = *(__int64 (__fastcall ****)())(a1 + 96);
    v15 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v14[1]);
    SetGadgetStyle(v15, 8LL, 8LL);
    v22 = 20;
    v24 = 0LL;
    v23 = 2LL;
    v16 = *(_QWORD *)(a1 + 96) == 0LL;
    v24 = (unsigned __int8)(a2 != 0 ? -1 : 0x80);
    v17 = &off_18075D798;
    if ( !v16 )
      v17 = *(__int64 (__fastcall ****)())(a1 + 96);
    v18 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v17[1]);
    SetGadgetBufferInfo(v18, &v22);
  }
  result = DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 32));
  if ( result )
  {
    LOBYTE(v21) = 1;
    if ( *(_QWORD *)(a1 + 80) )
      v8 = *(__int64 (__fastcall ****)())(a1 + 80);
    LOBYTE(v20) = a2 == 0;
    return sub_18039F1E0(a1, v8[1], v20, v21);
  }
  return result;
}
