/*
 * XREFs of ?GetCurrentHomeGroupBarrierLayout@@YAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A38
 * Callers:
 *     ?CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18020F9E0 (-CreateViewObject@COtherUsersFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z @ 0x1802176A0 (-GetPaneState@COtherUsersFolder@@UEAAJAEBU_GUID@@PEAK@Z.c)
 *     ?EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1802D5C60 (-EnumObjects@COtherUsersFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z @ 0x1802D61C0 (-GetFlags@COtherUsersFolder@@UEAAJPEAW4SEARCHBOX_FLAGS@@@Z.c)
 *     ?GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D6220 (-GetFrameLayoutDefinition@COtherUsersFolder@@UEAAJW4GETLAYOUTREASON@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802D6A50 (-GetState@CHomeGroupCommandState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x1802D85C4 (-_ValidateItem@COtherUsersFolder@@AEAAJPEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z @ 0x18008F4A0 (-GetUIStatusAndMemberCountFromRegCache@@YAJPEAW4HGUI_STATUS_FLAGS@@PEAPEAG1PEAH@Z.c)
 *     ?GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z @ 0x180563A78 (-GetHomegroupUsersBarrierLayout@@YAJW4HGUI_STATUS_FLAGS@@HPEAW4tagLAYOUTTYPE@@@Z.c)
 */

__int64 __fastcall GetCurrentHomeGroupBarrierLayout(enum tagLAYOUTTYPE *a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a1 = 0;
  result = GetUIStatusAndMemberCountFromRegCache((enum HGUI_STATUS_FLAGS *)&v4, 0LL, 0LL, &v3);
  if ( (int)result >= 0 )
    return GetHomegroupUsersBarrierLayout(v4, (unsigned int)v3, a1);
  return result;
}
