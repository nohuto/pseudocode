/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x180401DF0
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x1804025E0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x1801E5044 (WPP_SF_S.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1803F2994 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1803F56F4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x18040243C (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     WPP_SF_P @ 0x180403394 (WPP_SF_P.c)
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        DeviceDisplayItem *pDisplayItem)
{
  int v4; // r14d
  int AvailableMiracastDeviceUnderLock; // eax
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v6; // r8
  DeviceDisplayItem *v7; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *v10; // rdx
  PVOID *v11; // rcx
  DeviceDisplayItem *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      pDisplayItem->szID);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(this, pDisplayItem->szID);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    }
    v7 = pDisplayItem;
    v13 = pDisplayItem;
    if ( pDisplayItem )
    {
      _InterlockedIncrement((volatile signed __int32 *)&pDisplayItem->_cRef);
      v7 = v13;
    }
    v8 = 0LL;
    celem = this->_availableMiracastDevices._celem;
    if ( celem != this->_availableMiracastDevices._celemCapacity
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 &this->_availableMiracastDevices,
                 celem + 1,
                 v6),
          v4 >= 0) )
    {
      v10 = &this->_availableMiracastDevices._parray[this->_availableMiracastDevices._celem++];
      if ( v10 )
      {
        v10->ptr_ = 0LL;
        if ( v10 != (Microsoft::WRL::ComPtr<DeviceDisplayItem> *)&v13 )
        {
          v10->ptr_ = pDisplayItem;
          v7 = 0LL;
        }
      }
      v8 = this->_availableMiracastDevices._celem - 1;
    }
    if ( v7 )
      DeviceDisplayItem::Release(v7);
    if ( v4 >= 0 )
    {
      v11 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), (unsigned __int16)v10, (const _GUID *)v6, v8);
        v11 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this->_hwndUIListener )
      {
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
          WPP_SF_((unsigned __int64)v11[12], 0x21u, WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
        PostMessageW(this->_hwndUIListener, 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x22u,
      WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
