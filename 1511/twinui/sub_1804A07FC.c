/*
 * XREFs of sub_1804A07FC @ 0x1804A07FC
 * Callers:
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_180128CF0 @ 0x180128CF0 (sub_180128CF0.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18049FFDC @ 0x18049FFDC (sub_18049FFDC.c)
 *     sub_1804A11E8 @ 0x1804A11E8 (sub_1804A11E8.c)
 *     sub_1804A12E0 @ 0x1804A12E0 (sub_1804A12E0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_1804A07FC(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  int v6; // esi
  unsigned int v7; // r9d
  int v8; // ebx
  __int64 v9; // rcx
  __int64 (__fastcall **v11)(); // [rsp+30h] [rbp-10h] BYREF
  DirectUI::Element *v12; // [rsp+38h] [rbp-8h]
  int v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+48h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 56);
  v12 = 0LL;
  v11 = off_180612C68;
  v3 = StrToID(L"idToggleMaxNumberOfRows");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = sub_18049FFDC((__int64)Descendent);
  v6 = sub_1804A20A8(&v11, v5);
  if ( v6 < 0
    || ((int)sub_180128CF0(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
               (const WCHAR *)L"Layout_ShowMaxRows",
               v7,
               &v13) >= 0
      ? (v8 = v13)
      : (v8 = (unsigned __int8)sub_1800C8AB4()),
        sub_180113F18(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
          (const WCHAR *)L"Layout_MaximumAvailableHeightCells",
          &v16) < 0
     || (int)SHCORE_244(*(_QWORD *)(a1 + 88), &v15) < 0
     || (int)SHCORE_243(*(_QWORD *)(a1 + 88), &v14) < 0
     || !v8 && v15 != v14 && v16 <= 0xC
     || (v6 = sub_1804A12E0(v9, v12), v6 < 0)
     || (DirectUI::TouchSwitch::SetToggleValue(v12, v8),
         *(_BYTE *)(a1 + 97) = v8 != 0,
         *(_BYTE *)(a1 + 96) = v8 != 0,
         (unsigned __int8)sub_1800C8AB4())) )
  {
    sub_1804A11E8(a1, L"idMaxNumberOfRowsSetting", 0LL);
    DirectUI::Element::SetEnabled(v12, 0);
  }
  v11 = off_180612C68;
  sub_1801489A4((__int64)&v11);
  return (unsigned int)v6;
}
