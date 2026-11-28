/*
 * XREFs of ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180518E94
 * Callers:
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x180518F38 (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x180519C10 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18051A354 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x180523A9C (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180524C30 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x180525094 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x180526BD4 (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x1805275E0 (-v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180527720 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x180527B30 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x180527B70 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x180527C80 (-v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527D90 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180528170 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x1805284F0 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z @ 0x1805285E0 (-v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

struct IBDATA *__fastcall CSFToolbar::_IDToPibData(CSFToolbar *this, unsigned int a2, int *a3)
{
  __int64 v6; // rsi
  HWND v7; // rcx
  int v8; // eax
  LPARAM lParam[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]

  v6 = 0LL;
  memset_0((char *)lParam + 4, 0, 0x2CuLL);
  v7 = (HWND)*((_QWORD *)this + 30);
  lParam[0] = 0x1000000030LL;
  v8 = SendMessageW(v7, 0x43Fu, a2, (LPARAM)lParam);
  if ( v8 >= 0 )
  {
    v6 = v11;
    if ( v11 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  }
  if ( a3 )
    *a3 = v8;
  return (struct IBDATA *)v6;
}
