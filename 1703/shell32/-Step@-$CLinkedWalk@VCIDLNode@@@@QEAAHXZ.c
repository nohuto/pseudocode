/*
 * XREFs of ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1800AD9E8
 * Callers:
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x18005DF30 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ??1CIDLNode@@QEAA@XZ @ 0x180060730 (--1CIDLNode@@QEAA@XZ.c)
 *     ?MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z @ 0x1800C19B4 (-MsgEvent_NotifyDeliveryAndFree@@YAXPEAU_MSGEVENT@@@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023B8A0 (--1CChangeNotify@@QEAA@XZ.c)
 *     ?GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023C2D0 (-GetRegisteredClients@CChangeNotify@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x1803502F0 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinkedWalk<CIDLNode>::Step(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // edx
  _QWORD *v4; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = *v1;
  }
  else
  {
    v4 = *(_QWORD **)a1;
    if ( v4 )
      *(_QWORD *)(a1 + 8) = *v4;
  }
  LOBYTE(v2) = *(_QWORD *)(a1 + 8) != 0LL;
  return v2;
}
