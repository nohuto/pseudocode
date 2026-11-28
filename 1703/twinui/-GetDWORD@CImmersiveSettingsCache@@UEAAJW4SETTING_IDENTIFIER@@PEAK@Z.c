/*
 * XREFs of ?GetDWORD@CImmersiveSettingsCache@@UEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x1803D7A60
 * Callers:
 *     <none>
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@Z @ 0x180184998 (-_GetIndexFromAdvancedGestureSettingId@CImmersiveSettingsCache@@AEAAJW4SETTING_IDENTIFIER@@PEAK@.c)
 */

__int64 __fastcall CImmersiveSettingsCache::GetDWORD(
        CImmersiveSettingsCache *this,
        SETTING_IDENTIFIER id,
        unsigned int *pValue)
{
  unsigned int v6; // ebp
  CImmersiveSettingsCache *v7; // rcx
  unsigned int v8; // ecx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  unsigned int refcount; // eax
  unsigned int dwAdvancedGestureIdx; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&lock,
    (_RTL_SRWLOCK *)&this->gap8);
  v6 = 0;
  *pValue = 0;
  if ( (int)CImmersiveSettingsCache::_GetIndexFromAdvancedGestureSettingId(v7, id, &dwAdvancedGestureIdx) >= 0 )
  {
    v8 = *((_DWORD *)&this->_eventListeners._lock.Ptr + dwAdvancedGestureIdx + 1);
LABEL_15:
    *pValue = v8;
    goto LABEL_16;
  }
  v9 = id - 8;
  if ( !v9 )
  {
    v8 = *(_DWORD *)&this->gap70;
    goto LABEL_15;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    refcount = this->refcount_;
    goto LABEL_13;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    refcount = (unsigned int)this->_eventListeners._spGIT.ptr_;
    goto LABEL_13;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    refcount = HIDWORD(this->_eventListeners._spGIT.ptr_);
    goto LABEL_13;
  }
  if ( v12 == 1 )
  {
    refcount = this->_eventListeners._lock.Value;
LABEL_13:
    *pValue = refcount;
    goto LABEL_16;
  }
  v6 = -2147467259;
LABEL_16:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v6;
}
