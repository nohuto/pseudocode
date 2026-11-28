/*
 * XREFs of sub_1804D90B0 @ 0x1804D90B0
 * Callers:
 *     sub_1804D8F50 @ 0x1804D8F50 (sub_1804D8F50.c)
 *     sub_1805D3550 @ 0x1805D3550 (sub_1805D3550.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1801E5340 @ 0x1801E5340 (sub_1801E5340.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_180548B80 @ 0x180548B80 (sub_180548B80.c)
 *     sub_18057CE78 @ 0x18057CE78 (sub_18057CE78.c)
 *     sub_18057CED0 @ 0x18057CED0 (sub_18057CED0.c)
 *     sub_1805930CC @ 0x1805930CC (sub_1805930CC.c)
 */

__int64 __fastcall sub_1804D90B0(DirectUI::Element *a1)
{
  bool v2; // bl
  struct DirectUI::Value *Value; // rax
  DirectUI::Value *v4; // rbx
  unsigned int v5; // eax
  double v6; // xmm6_8
  double v7; // xmm0_8
  double v8; // xmm1_8
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v11; // rdi
  unsigned int v12; // r14d
  unsigned int v13; // eax
  int v14; // ecx
  int v15; // ebx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v17; // rbx
  int pvParam; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+34h] [rbp-1Ch]
  __int64 v21; // [rsp+38h] [rbp-18h]
  DirectUI::Value *v22; // [rsp+78h] [rbp+28h] BYREF
  HICON hIcon; // [rsp+80h] [rbp+30h] BYREF

  v20 = 0;
  pvParam = 16;
  v2 = 0;
  v21 = 0LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) && (v20 & 1) != 0 )
  {
    Value = DirectUI::Element::GetValue(
              a1,
              (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::BackgroundProp,
              2,
              0LL);
    v22 = 0LL;
    v4 = Value;
    sub_18021A9A4(&v22);
    v22 = v4;
    v5 = sub_180548B80(v4);
    if ( !HIBYTE(v5) )
      v5 = sub_180140BA4(0x29u);
    v6 = sub_1805930CC(v5);
    v7 = sub_1805930CC(0xFFFFFFFFLL);
    if ( v6 <= v7 )
      v8 = v7;
    else
      v8 = v6;
    if ( v7 <= v6 )
      v6 = v7;
    v2 = (v8 + 0.05) / (v6 + 0.05) < 4.5;
    sub_18021A9A4(&v22);
  }
  v9 = StrToID(L"eIcon");
  Descendent = DirectUI::Element::FindDescendent(a1, v9);
  v11 = Descendent;
  if ( Descendent )
  {
    v12 = sub_18057CED0(Descendent);
    v13 = sub_18057CE78(v11);
    if ( v2 )
      v14 = *((_DWORD *)a1 + 93);
    else
      v14 = *((_DWORD *)a1 + 92);
    v15 = sub_1801E5340((__int64)&_ImageBase, (unsigned __int16)v14, v12, v13, (__int64)&hIcon);
    if ( v15 >= 0 )
    {
      Graphic = DirectUI::Value::CreateGraphic(hIcon, 0, 0, 0);
      v22 = 0LL;
      v17 = Graphic;
      sub_18021A9A4(&v22);
      v22 = v17;
      if ( v17 )
      {
        v15 = DirectUI::Element::SetValue(
                v11,
                (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
                1,
                v17);
      }
      else
      {
        v15 = -2147024882;
        DestroyIcon(hIcon);
      }
      sub_18021A9A4(&v22);
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v15;
}
