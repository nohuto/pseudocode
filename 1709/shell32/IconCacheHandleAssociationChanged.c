/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180088320
 * Callers:
 *     _IconEvent @ 0x180034120 (_IconEvent.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x18025DCB0 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x18007F910 (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ @ 0x180088248 (-StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?IsExemptFromPurging@@YAHH@Z @ 0x180096588 (-IsExemptFromPurging@@YAHH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800965C8 (-IconCacheReady@@YAHXZ.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009EFE8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18009F084 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009F168 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F1AC (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  signed int *v7; // rax
  signed int v8; // edi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  _RTL_CRITICAL_SECTION *v11; // rax
  _QWORD v13[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v13,
    "HandleAssociationChange");
  v13[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  IconCacheTelemetry::HandleAssociationChange::StartActivity((IconCacheTelemetry::HandleAssociationChange *)v13);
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
    v7 = (signed int *)*((_QWORD *)v1 + 5);
    if ( v7 )
      v8 = *v7;
    else
      v8 = 0;
    v9 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( (int)++v9 < v8 )
    {
      if ( !(unsigned int)IsExemptFromPurging(v9) )
        _BlindPurgeSystemIcon(v9, v10);
    }
  }
  v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v11);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((IconCacheTelemetry::InitializeCache *)v13);
  v13[0] = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((IconCacheTelemetry::InitializeCache *)v13);
  return wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(v13);
}
