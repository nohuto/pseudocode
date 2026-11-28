/*
 * XREFs of ?_OnInfoTipReady@CListViewHost@@AEAAXPEAUIItem@@PEBG@Z @ 0x1803B6F34
 * Callers:
 *     ?OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x180059AA0 (-OnItemChanged@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18005B444 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z @ 0x1803B5D78 (-_GetInfoTipText@CListViewHost@@AEAAJPEAUIItem@@PEBGPEAPEAG@Z.c)
 */

void __fastcall CListViewHost::_OnInfoTipReady(HWND *this, struct IItem *a2, const unsigned __int16 *a3)
{
  int InfoTipText; // eax
  void *v6; // rbx
  int v7; // eax
  HWND v8; // rcx
  int lParam; // [rsp+20h] [rbp-48h] BYREF
  __int128 lParam_4; // [rsp+24h] [rbp-44h]
  int v11; // [rsp+34h] [rbp-34h]
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF

  pv = 0LL;
  InfoTipText = CListViewHost::_GetInfoTipText((CListViewHost *)this, a2, a3, (unsigned __int16 **)&pv);
  v6 = pv;
  if ( InfoTipText >= 0 )
  {
    lParam = 24;
    lParam_4 = 0uLL;
    v11 = 0;
    v7 = CListViewHost::ItemToListViewIndex((CListViewHost *)this, a2);
    v8 = this[103];
    HIDWORD(lParam_4) = v7;
    *(_QWORD *)((char *)&lParam_4 + 4) = v6;
    SendMessageW(v8, 0x10ADu, 0LL, (LPARAM)&lParam);
  }
  CoTaskMemFree(v6);
}
