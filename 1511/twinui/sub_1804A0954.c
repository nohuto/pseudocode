/*
 * XREFs of sub_1804A0954 @ 0x1804A0954
 * Callers:
 *     sub_1804A0B28 @ 0x1804A0B28 (sub_1804A0B28.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     sub_18049FFDC @ 0x18049FFDC (sub_18049FFDC.c)
 *     sub_1804A12E0 @ 0x1804A12E0 (sub_1804A12E0.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_1804A0954(__int64 a1)
{
  BOOL v2; // edi
  DirectUI::Element *v3; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  int v8; // ebx
  __int64 (__fastcall **v10)(); // [rsp+20h] [rbp-18h] BYREF
  DirectUI::TouchSwitch *v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"StartMenuAdminTools",
         &v12) >= 0 )
    v2 = v12 != 0;
  v11 = 0LL;
  v3 = *(DirectUI::Element **)(a1 + 56);
  v10 = off_180612C68;
  v4 = StrToID(L"idToggleShowAdminTools");
  Descendent = DirectUI::Element::FindDescendent(v3, v4);
  v6 = sub_18049FFDC((__int64)Descendent);
  v8 = sub_1804A20A8(&v10, v6);
  if ( v8 >= 0 )
  {
    v8 = sub_1804A12E0(v7, v11);
    if ( v8 >= 0 )
    {
      DirectUI::TouchSwitch::SetToggleValue(v11, v2);
      *(_DWORD *)(a1 + 104) = v2;
      *(_DWORD *)(a1 + 100) = v2;
    }
  }
  v10 = off_180612C68;
  sub_1801489A4((__int64)&v10);
  return (unsigned int)v8;
}
