/*
 * XREFs of ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18002E860
 * Callers:
 *     ?Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z @ 0x18002F580 (-Start@WcmClient@Environment@SystemSettings@@UEAAJPEAVNetworkAdapterObserver@23@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000671C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18002DA2C (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18002DFBC (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x18002F028 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWcmListener::Start(__int64 a1, int a2, char a3)
{
  CWcmListener *v6; // rcx
  int v7; // r8d
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 12LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids);
  *(_DWORD *)(a1 + 228) = a2;
  *(_BYTE *)(a1 + 232) = a3;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 8LL))(*(_QWORD *)(a1 + 16));
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 24) = a1;
  *(_DWORD *)(a1 + 32) = 1;
  *(GUID *)(a1 + 36) = GUID_NULL;
  *(WNF_STATE_NAME *)(a1 + 68) = WNF_WCM_INTERFACE_LIST;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v10, a1 + 144);
  CWcmListener::_UpdateMap((CWcmListener *)a1);
  *(_BYTE *)(a1 + 224) = 0;
  v8 = CWcmListener::_SubscribeWnf(v6, (struct _WNF_CONTEXT *)(a1 + 24), v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v10);
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 13LL, &WPP_3909d052dd3b794a5d819824c88677a9_Traceguids, v8);
  return v8;
}
