/*
 * XREFs of ?RemovePin@CPinnedPeopleList@@UEAAJPEBG@Z @ 0x18035A830
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800F6E88 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z @ 0x180359EF8 (-ContactUnpinned_@CommonPeopleTelemetry@@QEAAXW4PinEventSource@PeopleTelemetry@@I@Z.c)
 *     ?Instance@CommonPeopleTelemetry@@KAPEAV1@XZ @ 0x18035A1C4 (-Instance@CommonPeopleTelemetry@@KAPEAV1@XZ.c)
 *     ?_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z @ 0x18035AB4C (-_IndexOf@CPinnedPeopleList@@IEAAHPEBG@Z.c)
 *     ?_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ @ 0x18035ABB8 (-_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ.c)
 *     ?_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z @ 0x18035AD00 (-_ReleaseContact@CPinnedPeopleList@@IEAAJH@Z.c)
 *     ?_StoreList@CPinnedPeopleList@@IEAAJXZ @ 0x18035AD6C (-_StoreList@CPinnedPeopleList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedPeopleList::RemovePin(CPinnedPeopleList *this, const unsigned __int16 *a2)
{
  unsigned int v3; // edi
  int v4; // eax
  int v5; // ebx
  wil::TraceLoggingProvider *v6; // rax
  __int64 v7; // rcx

  v3 = -2147024809;
  v4 = CPinnedPeopleList::_IndexOf(this, a2);
  if ( v4 != -1 )
  {
    CPinnedPeopleList::_ReleaseContact(this, v4);
    CPinnedPeopleList::_StoreList(this);
    CPinnedPeopleList::_NotifyListenersOfChange(this);
    v5 = *((_DWORD *)this + 6);
    v3 = 0;
    v6 = CommonPeopleTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v6) )
    {
      CommonPeopleTelemetry::Instance();
      CommonPeopleTelemetry::ContactUnpinned_(v7, 1, v5);
    }
  }
  return v3;
}
