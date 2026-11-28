/*
 * XREFs of ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1804ADAA4
 * Callers:
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18018CBF0 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804AD6B0 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z @ 0x1804AE370 (-v_GetFlags@CMenuStaticToolbar@@MEAAKH@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x1804AE610 (-v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

struct CMenuStaticToolbar::CMenuStaticData *__fastcall CMenuStaticToolbar::_IDToData(CMenuStaticToolbar *this, int a2)
{
  WPARAM v2; // rbx
  __int64 v4; // rsi
  HWND v5; // rcx
  LPARAM lParam[6]; // [rsp+20h] [rbp-48h] BYREF

  v2 = a2;
  v4 = 0LL;
  memset_0(lParam, 0, sizeof(lParam));
  v5 = (HWND)*((_QWORD *)this + 2);
  lParam[0] = 0x1000000030LL;
  if ( (int)SendMessageW(v5, 0x43Fu, v2, (LPARAM)lParam) >= 0 )
    return (struct CMenuStaticToolbar::CMenuStaticData *)lParam[3];
  return (struct CMenuStaticToolbar::CMenuStaticData *)v4;
}
