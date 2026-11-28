/*
 * XREFs of SHSendChangeMenuNotify @ 0x1804F3AA4
 * Callers:
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ @ 0x18054AC60 (-_SaveOrderStream@CSFToolbar@@MEAAJXZ.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x180553B64 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall SHSendChangeMenuNotify(__int64 a1, int a2, __int64 a3, const void *a4)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+22h] [rbp-26h]
  __int64 v7; // [rsp+26h] [rbp-22h]
  DWORD CurrentProcessId; // [rsp+2Eh] [rbp-1Ah]
  __int16 v9; // [rsp+32h] [rbp-16h]

  CurrentProcessId = 0;
  v9 = 0;
  dwItem1 = 18;
  v6 = a2;
  v7 = a1;
  if ( a1 )
    CurrentProcessId = GetCurrentProcessId();
  else
    CurrentProcessId = 0;
  SHChangeNotify(0x4000000, 0, &dwItem1, a4);
}
