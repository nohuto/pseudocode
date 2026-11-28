/*
 * XREFs of ?OnGameBarInitCompleteTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@K@Z @ 0x1802F4D68
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802F5C40 (-Run@-$CTaskWrapper@V_lambda_fcece59bd6baefde14bdaf7e6ba3f6c6_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??0?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1800292F8 (--0-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6A.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1801A37B8 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18027551C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z @ 0x1802F369C (-BroadcastDVRComponent_OnGameBarInitCompleteTask@GameDVRTraceProvider@@SAXPEAXI@Z.c)
 *     ?GameBarActivated@GameBarWatchDog@@QEAAJK@Z @ 0x1802F9388 (-GameBarActivated@GameBarWatchDog@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BroadcastDVRComponent::OnGameBarInitCompleteTask(BroadcastDVRComponent *this, HWND a2, DWORD a3)
{
  __int64 v6; // rbx
  int v7; // ebx
  int v8; // eax
  __int64 *v9; // rbx
  __int64 *v10; // rax
  __int64 *i; // rax
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+50h] [rbp+8h] BYREF

  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>>(
    &v12,
    (__int64 *)this + 36);
  GameDVRTraceProvider::BroadcastDVRComponent_OnGameBarInitCompleteTask(a2, a3);
  if ( v12 )
  {
    if ( *(HWND *)v12 == a2 )
    {
      if ( a3 )
      {
        if ( a3 != *((_DWORD *)this + 88) )
        {
          *(_DWORD *)(v12 + 36) = a3;
          *((_DWORD *)this + 88) = a3;
          v6 = *((_QWORD *)this + 45);
          if ( v6 )
          {
            Microsoft::WRL::Wrappers::CriticalSection::Lock(v6 + 8, (__int64)&v15);
            v7 = *(_DWORD *)(v6 + 64);
            Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
            if ( a3 != v7 )
            {
              v8 = GameBarWatchDog::GameBarActivated(*((PVOID *)this + 45), a3);
              if ( v8 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x3FB,
                  (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                  (const char *)(unsigned int)v8);
            }
          }
        }
      }
    }
    else
    {
      v9 = (__int64 *)**((_QWORD **)this + 30);
      while ( v9 != *((__int64 **)this + 30) )
      {
        std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&v12, v9 + 5);
        if ( *(HWND *)v12 == a2 )
        {
          *(_DWORD *)(v12 + 36) = a3;
          break;
        }
        if ( !*((_BYTE *)v9 + 25) )
        {
          v10 = (__int64 *)v9[2];
          if ( *((_BYTE *)v10 + 25) )
          {
            for ( i = (__int64 *)v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
              v9 = i;
            v9 = i;
          }
          else
          {
            do
            {
              v9 = v10;
              v10 = (__int64 *)*v10;
            }
            while ( !*((_BYTE *)v10 + 25) );
          }
        }
      }
    }
  }
  if ( v13 )
    std::_Ref_count_base::_Decref(v13);
}
