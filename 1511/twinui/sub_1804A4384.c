/*
 * XREFs of sub_1804A4384 @ 0x1804A4384
 * Callers:
 *     sub_1804A46B0 @ 0x1804A46B0 (sub_1804A46B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D5544 @ 0x1802D5544 (sub_1802D5544.c)
 *     sub_1802D5B90 @ 0x1802D5B90 (sub_1802D5B90.c)
 *     sub_1802D5C10 @ 0x1802D5C10 (sub_1802D5C10.c)
 *     sub_1804A19F0 @ 0x1804A19F0 (sub_1804A19F0.c)
 *     sub_1804A1A78 @ 0x1804A1A78 (sub_1804A1A78.c)
 *     sub_1804A3AB0 @ 0x1804A3AB0 (sub_1804A3AB0.c)
 *     sub_1804A7524 @ 0x1804A7524 (sub_1804A7524.c)
 *     sub_180548938 @ 0x180548938 (sub_180548938.c)
 */

__int64 __fastcall sub_1804A4384(__int64 a1, DirectUI::Element *a2, unsigned int a3, unsigned int a4, int a5, int a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  int v12; // edi
  int v13; // esi
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rdi
  int Height; // ebx
  int Width; // eax
  int v18; // eax
  __int64 v19; // rbx
  int v20; // ebx
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v24; // [rsp+30h] [rbp-D0h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  LODWORD(ho) = a4;
  v10 = a3 / 5;
  if ( *(_DWORD *)(a1 + 40) )
    v11 = 5 * v10 - a3 + 4;
  else
    v11 = a3 % 5;
  v12 = a4 + a5;
  v13 = DirectUI::Element::SetX(a2, v11 * (a4 + a5));
  if ( v13 < 0 )
    return (unsigned int)v13;
  v13 = DirectUI::Element::SetY(a2, v10 * v12);
  if ( v13 < 0 )
    return (unsigned int)v13;
  v13 = DirectUI::Element::SetHeight(a2, a4);
  if ( v13 < 0 )
    return (unsigned int)v13;
  v13 = DirectUI::Element::SetWidth(a2, a4);
  if ( v13 < 0 )
    return (unsigned int)v13;
  if ( a6 == 1 )
  {
    v13 = DirectUI::Element::SetEnabled(a2, 0);
    if ( v13 < 0 )
      return (unsigned int)v13;
    v14 = StrToID(L"idAccentButtonHighlight");
    Descendent = DirectUI::Element::FindDescendent(a2, v14);
    if ( !Descendent )
      return (unsigned int)-2147467259;
    Height = DirectUI::Element::GetHeight(a2);
    Width = DirectUI::Element::GetWidth(a2);
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, Width, Height, 0, 0);
    v13 = v18;
    if ( v18 < 0 )
      return (unsigned int)v13;
    v13 = DirectUI::Element::SetEdgeHighlightColor(Descendent, 0x99FFFFFF);
  }
  else
  {
    sub_1804A19F0(&v24);
    v19 = v24;
    if ( v24 )
    {
      v13 = (*(__int64 (__fastcall **)(DirectUI::Element *, __int64))(*(_QWORD *)a2 + 176LL))(a2, v24);
      if ( v13 >= 0 )
        v13 = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    }
    else
    {
      v13 = -2147024882;
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( v13 < 0 )
    return (unsigned int)v13;
  sub_18005C208(Buffer, 128LL, L"Background %u", a3 + 1);
  v13 = DirectUI::Element::SetAccName(a2, Buffer);
  if ( v13 < 0 )
    return (unsigned int)v13;
  v20 = sub_1802D5544(a3);
  v13 = sub_1802D5C10(v20, &v27, &v28, &v24, &v26);
  if ( v13 < 0 )
    return (unsigned int)v13;
  if ( (sub_1802D5B90(v20) & 1) != 0 )
  {
    v24 = *(_QWORD *)(a1 + 168);
    sub_180008184((__int64 *)(a1 + 176));
    v13 = sub_1804A1A78((__int64 *)(a1 + 176), &v24, (__int64 *)(a1 + 32), (int *)&ho);
    if ( v13 >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 176LL))(
                             a2,
                             *(_QWORD *)(a1 + 176));
    return (unsigned int)v13;
  }
  v21 = sub_1804A7524(*(HMODULE *)(a1 + 144));
  if ( !v21 )
    return (unsigned int)-2147467259;
  ho = 0LL;
  v13 = sub_1804A3AB0(a1, v21, a4, v24, (__int64)&ho);
  if ( v13 >= 0 )
  {
    LOBYTE(v22) = 1;
    v13 = sub_180548938(a2, ho, v22, 255LL);
    if ( v13 < 0 )
      DeleteObject(ho);
  }
  return (unsigned int)v13;
}
