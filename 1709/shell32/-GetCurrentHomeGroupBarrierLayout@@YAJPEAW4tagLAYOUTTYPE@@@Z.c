/*
 * XREFs of ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B4988
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D940 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x18017E520 (-GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802F5020 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z @ 0x1802F5530 (-GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5580 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802F5CC0 (-GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802F7430 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x1800AF6A4 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x1804B49C4 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall GetCurrentHomeGroupBarrierLayout(enum tagLAYOUTTYPE *a1)
{
  __int64 result; // rax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  result = GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v4, 0LL, 0LL, &v3);
  if ( (int)result >= 0 )
    return GetHomegroupUsersBarrierLayout(v4, v3, a1);
  return result;
}
