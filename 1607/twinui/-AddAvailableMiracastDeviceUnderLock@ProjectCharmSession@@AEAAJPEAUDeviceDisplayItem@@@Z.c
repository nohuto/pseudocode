/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1804EAC04
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z @ 0x1804EB3F0 (-OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1804ADE6C (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1804DDB6C (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x1804EB210 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     WPP_SF_P @ 0x1804EC23C (WPP_SF_P.c)
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(HWND *this, struct DeviceDisplayItem *a2)
{
  int v4; // r14d
  int AvailableMiracastDeviceUnderLock; // eax
  void *v6; // r8
  DeviceDisplayItem *v7; // rbx
  __int64 v8; // rbp
  HWND v9; // rdx
  struct DeviceDisplayItem **v10; // rdx
  PVOID *v11; // rcx
  struct DeviceDisplayItem *v13; // [rsp+58h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      (const wchar_t *)a2 + 8);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       (const unsigned __int16 *)a2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
    }
    v7 = a2;
    v13 = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
      v7 = v13;
    }
    v8 = 0LL;
    v9 = this[18];
    if ( v9 != this[20]
      || (v4 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
                 (__int64)(this + 17),
                 (unsigned __int64)v9 + 1,
                 v6),
          v4 >= 0) )
    {
      this[18] = (HWND)((char *)this[18] + 1);
      v10 = (struct DeviceDisplayItem **)(this[17] + 2 * ((_QWORD)this[18] - 1));
      if ( v10 )
      {
        *v10 = 0LL;
        if ( v10 != &v13 )
        {
          *v10 = a2;
          v7 = 0LL;
        }
      }
      v8 = (__int64)this[18] - 1;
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
        WPP_SF_P(*((_QWORD *)WPP_GLOBAL_Control + 12), v10, v6, v8);
        v11 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( this[22] )
      {
        if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
          WPP_SF_((TRACEHANDLE)v11[12], 0x21u, &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids);
        PostMessageW(this[22], 0x43Eu, 0LL, 0LL);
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
      &WPP_01c2fa9b0da437bf044fec101af14541_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
