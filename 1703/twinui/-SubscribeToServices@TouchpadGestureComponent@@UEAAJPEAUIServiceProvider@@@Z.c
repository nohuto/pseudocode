/*
 * XREFs of ?SubscribeToServices@TouchpadGestureComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180097EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z @ 0x180035640 (-SetSettingsCache@TouchpadSettingsManager@@UEAAJPEAUIImmersiveSettingsCache@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180077B40 (-SetServiceProvider@TouchpadSettingsManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadGestureComponent::SubscribeToServices(
        TouchpadGestureComponent *this,
        IServiceProvider *pServiceProvider)
{
  int v4; // eax
  unsigned int v5; // ebx
  ITouchpadGestureHandler *ptr; // rcx
  unsigned int (__fastcall *AddRef)(IUnknown *); // rax
  int v8; // eax
  ITouchpadGestureHandler *v9; // rcx
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  int v11; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> settingsCache; // [rsp+58h] [rbp+10h] BYREF

  settingsCache.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  v4 = pServiceProvider->QueryService(
         pServiceProvider,
         (const _GUID *)&SID_ImmersiveSettingsCache,
         &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
         (void **)&settingsCache);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = v4;
    v14 = 55;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v14,
      "shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturecomponent.cpp",
      v13);
    goto LABEL_9;
  }
  ptr = this->m_gestureHandler.ptr_;
  AddRef = ptr->__vftable[1].AddRef;
  if ( (char *)AddRef == (char *)TouchpadSettingsManager::SetServiceProvider )
    v8 = TouchpadSettingsManager::SetServiceProvider(
           (TouchpadSettingsManager *)ptr,
           (IDCompositionDevice *)pServiceProvider);
  else
    v8 = ((__int64 (__fastcall *)(ITouchpadGestureHandler *, IServiceProvider *))AddRef)(ptr, pServiceProvider);
  v5 = v8;
  if ( v8 < 0 )
  {
    v14 = 56;
LABEL_15:
    v13 = v5;
    goto LABEL_16;
  }
  v9 = this->m_gestureHandler.ptr_;
  Release = v9->__vftable[1].Release;
  if ( (char *)Release == (char *)TouchpadSettingsManager::SetSettingsCache )
    v11 = TouchpadSettingsManager::SetSettingsCache((TouchpadSettingsManager *)v9, (IAppLayoutItem *)settingsCache.ptr_);
  else
    v11 = ((__int64 (__fastcall *)(ITouchpadGestureHandler *, IImmersiveSettingsCache *))Release)(
            v9,
            settingsCache.ptr_);
  v5 = v11;
  if ( v11 < 0 )
  {
    v14 = 57;
    goto LABEL_15;
  }
  v5 = 0;
LABEL_9:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&settingsCache);
  return v5;
}
