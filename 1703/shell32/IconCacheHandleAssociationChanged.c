/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180015E78
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x180260A70 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180015D98 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x180015FA8 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x1800336EC (-IsExemptFromPurging@@YAHH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180034308 (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180037DFC (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037EA0 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180037FC0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180038004 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 IconCacheHandleAssociationChanged()
{
  _RTL_CRITICAL_SECTION *v0; // rax
  CIconCache *v1; // rbx
  int *v2; // rax
  int v3; // edi
  char *ItemPtr; // rax
  int v5; // ecx
  char *v6; // rax
  int *v7; // rax
  int v8; // edi
  int v9; // ebx
  _RTL_CRITICAL_SECTION *v10; // rax
  _QWORD v12[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v12);
  v12[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)v12);
  v0 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v0);
  if ( (unsigned int)IconCacheReady() )
  {
    v1 = g_pIconCache;
    v2 = (int *)*((_QWORD *)g_pIconCache + 1);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(*((HDSA *)g_pIconCache + 1), 0);
    v5 = v3 - 1;
    if ( v3 - 1 >= 0 )
    {
      v6 = ItemPtr + 6;
      do
      {
        *(_DWORD *)(v6 + 2) = -1;
        --v5;
        *(_WORD *)v6 = 0x8000;
        v6 += 24;
      }
      while ( v5 >= 0 );
    }
    v7 = (int *)*((_QWORD *)v1 + 5);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( ++v9 < v8 )
    {
      if ( !(unsigned int)IsExemptFromPurging(v9) )
        _BlindPurgeSystemIcon(v9);
    }
  }
  v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v10);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v12, 0LL);
  v12[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
  return wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v12);
}
