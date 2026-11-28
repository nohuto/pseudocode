/*
 * XREFs of ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18049E980
 * Callers:
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18018C800 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z @ 0x18049EA1C (-_IDToPidl@CSFToolbar@@IEAAPEAU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z @ 0x18049F6E0 (-_OnFSNotifyUpdate@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_RefreshIcons@CSFToolbar@@IEAAXXZ @ 0x18049FDF4 (-_RefreshIcons@CSFToolbar@@IEAAXXZ.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x1804A8CC0 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A9E00 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z @ 0x1804AA370 (-_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z.c)
 *     ?_RefreshInfo@CMenuSFToolbar@@IEAAXXZ @ 0x1804ABE7C (-_RefreshInfo@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z @ 0x1804AC820 (-v_CallCBItem@CMenuSFToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x1804AC940 (-v_ExecItem@CMenuSFToolbar@@MEAAJH@Z.c)
 *     ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z @ 0x1804ACD30 (-v_GetFlags@CMenuSFToolbar@@MEAAKH@Z.c)
 *     ?v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z @ 0x1804ACD60 (-v_GetInfoTip@CMenuSFToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x1804ACE70 (-v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1804ACF80 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 *     ?v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z @ 0x1804AD300 (-v_OnOpen@CMenuSFToolbar@@MEAAJHH@Z.c)
 *     ?v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z @ 0x1804AD3E0 (-v_SendMenuNotification@CMenuSFToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
