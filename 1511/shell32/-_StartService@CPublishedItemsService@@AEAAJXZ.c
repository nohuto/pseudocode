/*
 * XREFs of ?_StartService@CPublishedItemsService@@AEAAJXZ @ 0x1800D5C00
 * Callers:
 *     ?Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z @ 0x1800D5CD0 (-Start@CPublishedItemsService@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?_StopService@CPublishedItemsService@@AEAAJXZ @ 0x1800D5CA8 (-_StopService@CPublishedItemsService@@AEAAJXZ.c)
 *     ?_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ @ 0x1800D5CE4 (-_HasPublishedItems@CPublishedItemsService@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     ?_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ @ 0x18036FBE0 (-_InitWaitOnFolderChanges@CPublishedItemsService@@AEAAJXZ.c)
 *     ?HGIsConnectedUser@@YA_NPEBG@Z @ 0x180562DD4 (-HGIsConnectedUser@@YA_NPEBG@Z.c)
 *     ?GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z @ 0x180563B74 (-GetUserNameForHomeGroupAPIs@@YAJPEAGK@Z.c)
 */

__int64 __fastcall CPublishedItemsService::_StartService(HWND *this)
{
  CPublishedItemsService *v2; // rcx
  unsigned int v3; // esi
  bool v4; // bl
  int inited; // eax
  unsigned int v7; // edx
  HWND v8; // rcx
  unsigned __int16 v9[264]; // [rsp+30h] [rbp-228h] BYREF

  v2 = (CPublishedItemsService *)WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 10LL, &WPP_233039298a162bf3ab717bda22157054_Traceguids);
  v3 = -2147467259;
  v4 = 0;
  if ( CPublishedItemsService::_HasPublishedItems(v2) )
  {
    inited = CPublishedItemsService::_InitWaitOnFolderChanges((CPublishedItemsService *)this);
    v3 = inited;
    if ( inited < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 96LL),
          11LL,
          &WPP_233039298a162bf3ab717bda22157054_Traceguids,
          (unsigned int)inited);
      CPublishedItemsService::_StopService((CPublishedItemsService *)this);
    }
    else
    {
      if ( (int)GetUserNameForHomeGroupAPIs(v9, v7) >= 0 )
        v4 = HGIsConnectedUser(v9);
      v8 = this[1];
      *((_BYTE *)this + 44) = v4;
      *((_DWORD *)this + 12) = 3;
      SetCoalescableTimer(v8, 1uLL, 0x2710u, 0LL, 0x3E8u);
    }
  }
  else if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 96LL), 12LL, &WPP_233039298a162bf3ab717bda22157054_Traceguids);
  }
  return v3;
}
