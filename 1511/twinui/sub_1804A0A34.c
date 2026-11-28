/*
 * XREFs of sub_1804A0A34 @ 0x1804A0A34
 * Callers:
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18049FFDC @ 0x18049FFDC (sub_18049FFDC.c)
 *     sub_1804A12E0 @ 0x1804A12E0 (sub_1804A12E0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_1804A0A34(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  int v6; // ebx
  unsigned int v7; // r9d
  int v8; // eax
  __int64 v9; // rcx
  int v10; // edi
  char v11; // al
  __int64 (__fastcall **v13)(); // [rsp+30h] [rbp-28h] BYREF
  DirectUI::Element *v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 56);
  v13 = off_180612C68;
  v14 = 0LL;
  v3 = StrToID(L"idToggleShowMoreAPVApps");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = sub_18049FFDC((__int64)Descendent);
  v6 = sub_1804A20A8(&v13, v5);
  if ( v6 >= 0 )
  {
    v8 = sub_180128CF0(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
           (const WCHAR *)L"Layout_ShowMoreAPVApps",
           v7,
           &v15);
    v10 = v15;
    if ( v8 < 0 )
      v10 = 0;
    v6 = sub_1804A12E0(v9, v14);
    if ( v6 >= 0 )
    {
      DirectUI::TouchSwitch::SetToggleValue(v14, v10);
      *(_BYTE *)(a1 + 99) = v10 != 0;
      *(_BYTE *)(a1 + 98) = v10 != 0;
      v11 = sub_1800C8AB4();
      DirectUI::Element::SetEnabled(v14, v11 == 0);
    }
  }
  v13 = off_180612C68;
  sub_1801489A4((__int64)&v13);
  return (unsigned int)v6;
}
