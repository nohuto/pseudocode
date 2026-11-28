/*
 * XREFs of sub_1803042CC @ 0x1803042CC
 * Callers:
 *     sub_180303040 @ 0x180303040 (sub_180303040.c)
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 */

__int64 __fastcall sub_1803042CC(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rsi
  __int64 v5; // r8
  int v6; // ecx
  int v7; // ebx
  unsigned int v8; // edx
  const unsigned __int16 *v9; // rdi
  int v10; // eax
  _QWORD v12[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF
  const WCHAR *v14; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 160);
  v3 = StrToID(L"UninstallFlyout.InfoText");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( !Descendent )
    return (unsigned int)-2147467259;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = 0;
  if ( v6 > 0 )
  {
    if ( v6 <= 2 )
    {
      v8 = 4054;
    }
    else
    {
      if ( v6 > 5 )
        return (unsigned int)v7;
      v8 = 4055;
    }
    v9 = 0LL;
    memset(v12, 0, 24);
    v7 = -2147467259;
    if ( sub_1800C6650((HMODULE)&_ImageBase, v8, v5, &v14, &v13) )
    {
      v10 = sub_1800C58B0((__int64)v12, (__int64)v14, (unsigned __int16)v13);
      v9 = (const unsigned __int16 *)v12[0];
      v7 = v10;
    }
    if ( v7 >= 0 )
      v7 = DirectUI::Element::SetContentString(Descendent, v9);
    sub_1800C57DC((__int64)v12);
  }
  return (unsigned int)v7;
}
