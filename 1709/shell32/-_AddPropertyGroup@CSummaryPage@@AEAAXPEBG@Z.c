/*
 * XREFs of ?_AddPropertyGroup@CSummaryPage@@AEAAXPEBG@Z @ 0x1802CE208
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1802CE078 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1802CF0E4 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CSummaryPage::_AddPropertyGroup(CSummaryPage *this, const unsigned __int16 *a2)
{
  HWND v4; // rcx
  int v5; // eax
  HWND v6; // rcx
  LPARAM lParam[4]; // [rsp+20h] [rbp-B8h] BYREF
  int v8; // [rsp+44h] [rbp-94h]

  memset_0((char *)lParam + 4, 0, 0x94uLL);
  v4 = (HWND)*((_QWORD *)this + 11);
  lParam[0] = 0x1100000098LL;
  v5 = SendMessageW(v4, 0x1098u, 0LL, 0LL);
  v6 = (HWND)*((_QWORD *)this + 11);
  v8 = v5;
  lParam[1] = (LPARAM)a2;
  SendMessageW(v6, 0x1091u, 0xFFFFFFFFFFFFFFFFuLL, (LPARAM)lParam);
}
