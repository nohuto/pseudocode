/*
 * XREFs of sub_1805CDD38 @ 0x1805CDD38
 * Callers:
 *     sub_1805CDC98 @ 0x1805CDC98 (sub_1805CDC98.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18049FFDC @ 0x18049FFDC (sub_18049FFDC.c)
 *     sub_1805CBC8C @ 0x1805CBC8C (sub_1805CBC8C.c)
 *     sub_1805CE1EC @ 0x1805CE1EC (sub_1805CE1EC.c)
 */

__int64 __fastcall sub_1805CDD38(__int64 a1, DirectUI::Element *a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rax
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+2Ch] [rbp-D4h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  WCHAR v30[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *(_QWORD *)(a1 + 8) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    v18 = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = a3;
    sub_180008184(&v18);
  }
  if ( *(_QWORD *)(a1 + 16) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
    v18 = *(_QWORD *)(a1 + 16);
    *(_QWORD *)(a1 + 16) = a4;
    sub_180008184(&v18);
  }
  v8 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v8);
  v10 = sub_18049FFDC((__int64)Descendent);
  *(_QWORD *)(a1 + 24) = v10;
  if ( v10 )
  {
    v12 = StrToID(L"eToggleError");
    v13 = DirectUI::Element::FindDescendent(a2, v12);
    v11 = sub_1805CBC8C((__int64)v13, (__int64 *)(a1 + 32));
    if ( v11 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v14 = *(_QWORD *)(a1 + 8);
      sub_1800C57DC((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v14 + 32LL))(v14, &v24) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*(DirectUI::TouchSwitch **)(a1 + 24), v24);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v30, 128);
      DirectUI::TouchSwitch::SetOnOffText(
        *(DirectUI::TouchSwitch **)(a1 + 24),
        (const unsigned __int16 *)Buffer,
        (const unsigned __int16 *)v30);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v15 = *(_QWORD *)(a1 + 8);
      sub_1800C57DC((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v15 + 48LL))(v15, &v27) >= 0 )
        DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 24), v27);
      if ( (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 8) + 96LL))(*(_QWORD *)(a1 + 8), &v20) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*(DirectUI::TouchSwitch **)(a1 + 24), v20 != 0);
      if ( (*(int (__fastcall **)(_QWORD, int *, __int64 *))(**(_QWORD **)(a1 + 8) + 56LL))(
             *(_QWORD *)(a1 + 8),
             &v19,
             &v18) >= 0 )
        DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 24), v19 == 1);
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v16 = *(_QWORD *)(a1 + 8);
      sub_1800C57DC((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 72LL))(v16, &v21) >= 0 )
        sub_1805CE1EC(a1, v21);
      v11 = DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 24), (struct DirectUI::IElementListener *)a1);
      sub_1800C57DC((__int64)&v21);
      sub_1800C57DC((__int64)&v27);
      sub_1800C57DC((__int64)&v24);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
