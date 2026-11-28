/*
 * XREFs of sub_1803B26D0 @ 0x1803B26D0
 * Callers:
 *     sub_1803B1B84 @ 0x1803B1B84 (sub_1803B1B84.c)
 * Callees:
 *     sub_180050F78 @ 0x180050F78 (sub_180050F78.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_180374608 @ 0x180374608 (sub_180374608.c)
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803A9254 @ 0x1803A9254 (sub_1803A9254.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B1F0C @ 0x1803B1F0C (sub_1803B1F0C.c)
 */

__int64 __fastcall sub_1803B26D0(__int64 a1, struct DirectUI::Value **a2, struct DirectUI::Value **a3)
{
  unsigned __int64 v3; // rbp
  int v7; // ebx
  struct DirectUI::Value *v8; // rbx
  const struct DirectUI::PropertyInfo *v9; // rax
  int Height; // eax
  int Width; // eax
  DirectUI::Element *v12; // rcx
  struct DirectUI::Value *v13; // rbx
  const struct DirectUI::PropertyInfo *v14; // rax
  int v15; // edi
  int v16; // eax
  int v17; // eax
  DirectUI::Element *v18; // rcx
  int v19; // eax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v21; // rax
  struct HGADGET__ *v22; // rax
  struct HGADGET__ *v23; // rax
  __int64 v24; // r9
  __int64 v25; // r8
  DirectUI::Element *v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v30; // [rsp+20h] [rbp-70h]
  __int64 v31; // [rsp+90h] [rbp+0h] BYREF

  v3 = (unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL;
  sub_1803B1F0C(a1);
  v7 = DirectUI::Element::Create(
         0,
         (struct DirectUI::Element *)a1,
         0LL,
         (struct DirectUI::Element **)((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v7 >= 0 )
  {
    v7 = DirectUI::Element::Create(0, (struct DirectUI::Element *)a1, 0LL, (struct DirectUI::Element **)(v3 + 8));
    if ( v7 < 0 )
    {
LABEL_18:
      DirectUI::Element::Destroy(*(DirectUI::Element **)v3, 1);
      *(_QWORD *)(a1 + 528) = 0LL;
      return (unsigned int)v7;
    }
    v7 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)v3);
    if ( v7 < 0 )
    {
LABEL_17:
      DirectUI::Element::Destroy(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), 1);
      *(_QWORD *)(a1 + 536) = 0LL;
      goto LABEL_18;
    }
    v7 = DirectUI::Element::Add(
           (DirectUI::Element *)a1,
           *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    if ( v7 < 0 )
    {
LABEL_16:
      DirectUI::Element::Remove((DirectUI::Element *)a1, *(struct DirectUI::Element **)v3);
      goto LABEL_17;
    }
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)v3, -2);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)v3, 1);
    v8 = *a3;
    v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    DirectUI::Element::SetValue(*(DirectUI::Element **)v3, v9, 1, v8);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    Height = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    LODWORD(v8) = Height;
    Width = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    v12 = *(DirectUI::Element **)v3;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = Width;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = (_DWORD)v8;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x10);
    v7 = sub_1803AC1BC(v12, (_DWORD *)(v3 + 48));
    if ( v7 < 0 )
      goto LABEL_15;
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), -2);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8), 1);
    v13 = *a2;
    v14 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    DirectUI::Element::SetValue(
      *(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8),
      v14,
      1,
      v13);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    v15 = 2 * DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    v16 = DirectUI::Element::GetWidth((DirectUI::Element *)a1);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0;
    LODWORD(v13) = v16;
    v17 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    v18 = *(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x14) = v17;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = (_DWORD)v13;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x1C) = v15;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                     + 0x10);
    v7 = sub_1803AC1BC(v18, (_DWORD *)(v3 + 48));
    if ( v7 < 0 )
      goto LABEL_15;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0;
    v19 = DirectUI::Element::GetHeight((DirectUI::Element *)a1);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
    *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x2C) = 1 - v19;
    if ( *(_BYTE *)(a1 + 225) )
      sub_1803A5B4C(a1);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    AddLayeredRef(DisplayNode);
    v21 = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    AdjustClipInsideRef(v21, 1LL);
    v22 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)v3);
    AddLayeredRef(v22);
    v23 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
    AddLayeredRef(v23);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = off_18075D830;
    DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)(v3 + 48), 1, 0);
    v24 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    v25 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28);
    v26 = *(DirectUI::Element **)v3;
    v30 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
    *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    v7 = sub_1803A9254((_QWORD *)(v3 + 16), (__int64)v26, v25, v24, v30, 0, 0LL, 0LL, a1 + 520);
    if ( v7 >= 0 )
    {
      if ( (qword_18075F640 & 8) != 0 )
      {
        sub_180050F78(v27, &stru_18065A850, (const wchar_t *)L"Microsoft.Windows.Desktop", 0);
        if ( (qword_18075F640 & 8) != 0 )
          sub_180374608(v28, &stru_1806594C0, (const wchar_t *)L"Microsoft.Windows.Desktop", 0, 0);
      }
      *(_QWORD *)(a1 + 528) = *(_QWORD *)v3;
      *(_QWORD *)(a1 + 536) = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
    }
    sub_1801F49F0((_QWORD *)(v3 + 16));
    if ( v7 < 0 )
    {
LABEL_15:
      DirectUI::Element::Remove(
        (DirectUI::Element *)a1,
        *(struct DirectUI::Element **)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
      goto LABEL_16;
    }
  }
  return (unsigned int)v7;
}
