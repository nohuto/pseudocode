/*
 * XREFs of ?get_IsApplicable@CPCSystemWindowsSubscriptionStatus@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18007A340
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemWindowsSubscriptionStatus *this,
        bool *a2)
{
  bool v4; // di
  HRESULT SubscriptionStatus; // eax
  unsigned int v6; // ebx
  DWORD v8; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  v8 = 0;
  SubscriptionStatus = SLGetWindowsInformationDWORD(L"Allow-WindowsSubscription", &v8);
  v6 = SubscriptionStatus;
  if ( SubscriptionStatus >= 0 )
  {
    if ( !v8 )
      goto LABEL_6;
    SubscriptionStatus = ClipGetSubscriptionStatus((char *)this + 232);
    v6 = SubscriptionStatus;
    if ( SubscriptionStatus >= 0 )
    {
      v4 = **((_DWORD **)this + 29) != 0;
      goto LABEL_6;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(SubscriptionStatus);
LABEL_6:
  *a2 = v4;
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  return v6;
}
