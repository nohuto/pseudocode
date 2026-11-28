/*
 * XREFs of ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1802498D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x180013214 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001ACA8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18024B7D4 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18024B944 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::Start(__int64 a1, int a2, char a3)
{
  CWcmListener *v6; // rcx
  unsigned int v7; // ebx
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xCu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids);
  *(_DWORD *)(a1 + 228) = a2;
  *(_BYTE *)(a1 + 232) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = a1;
  *(_DWORD *)(a1 + 32) = 1;
  *(GUID *)(a1 + 36) = GUID_NULL;
  *(WNF_STATE_NAME *)(a1 + 68) = WNF_WCM_INTERFACE_LIST;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v9, (_RTL_CRITICAL_SECTION *)(a1 + 144));
  CWcmListener::_UpdateMap((CWcmListener *)a1);
  *(_BYTE *)(a1 + 224) = 0;
  v7 = CWcmListener::_SubscribeWnf(v6, (struct _WNF_CONTEXT *)(a1 + 24));
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xDu, &WPP_2cd00ebad2f43d43c8611e1091a8b1e9_Traceguids, v7);
  return v7;
}
