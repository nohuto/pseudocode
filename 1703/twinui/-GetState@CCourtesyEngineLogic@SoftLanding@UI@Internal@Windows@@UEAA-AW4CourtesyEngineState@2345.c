/*
 * XREFs of ?GetState@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UEAA?AW4CourtesyEngineState@2345@XZ @ 0x180442960
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18004F120 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18005911C (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@@Z @ 0x18044290C (-ExpireItemsOlderThan@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAAXAEBU_FILETIME@@.c)
 *     ?IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ @ 0x180442A44 (-IsLastVisibleExpired@CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@AEAA_NXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::GetState(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  unsigned int v2; // ebx
  unsigned __int64 v3; // rdx
  unsigned int dwItemCount; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+20h] [rbp-10h] BYREF
  QUERY_USER_NOTIFICATION_STATE quns; // [rsp+50h] [rbp+20h] BYREF
  _FILETIME ftLastMessageExpireTime; // [rsp+58h] [rbp+28h] BYREF
  _FILETIME ftQueueExpireTime; // [rsp+60h] [rbp+30h] BYREF
  _FILETIME ftCurrentTime; // [rsp+68h] [rbp+38h] BYREF

  wil::srwlock::lock_exclusive((Microsoft::WRL::Wrappers::SRWLock *)&this->_lock, &lock);
  v2 = 0;
  if ( this->_lItemVisibleCount <= 0
    || Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::IsLastVisibleExpired(this) )
  {
    if ( SHQueryUserNotificationState(&quns) >= 0 && quns == QUNS_QUIET_TIME )
    {
      v2 = 4;
    }
    else
    {
      GetSystemTimeAsFileTime(&ftLastMessageExpireTime);
      v3 = (HIDWORD(*(unsigned __int64 *)&ftLastMessageExpireTime) << 32) - this->_ullIntervalInHundredNanosecond;
      ftCurrentTime = ftLastMessageExpireTime;
      ftQueueExpireTime = (_FILETIME)(ftLastMessageExpireTime.dwLowDateTime + v3);
      Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::ExpireItemsOlderThan(this, &ftQueueExpireTime);
      dwItemCount = this->_dwItemCount;
      if ( dwItemCount >= this->_dwIntervalItemCount )
      {
        v2 = 2;
      }
      else if ( dwItemCount )
      {
        ftLastMessageExpireTime = (_FILETIME)(this->_rgItemFileTimes->dwLowDateTime
                                            + this->_ullExpirationDelayInHundredNanosecond
                                            + (HIDWORD(*(unsigned __int64 *)this->_rgItemFileTimes) << 32));
        if ( CompareFileTime(&ftLastMessageExpireTime, &ftCurrentTime) >= 0 )
          v2 = 1;
      }
    }
  }
  else
  {
    v2 = 3;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&lock);
  return v2;
}
