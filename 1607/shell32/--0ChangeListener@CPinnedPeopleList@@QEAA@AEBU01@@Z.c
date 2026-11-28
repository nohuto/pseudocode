/*
 * XREFs of ??0ChangeListener@CPinnedPeopleList@@QEAA@AEBU01@@Z @ 0x180359B94
 * Callers:
 *     ?SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@PEAK@Z @ 0x18035A9D0 (-SubscribeToChangeNotifications@CPinnedPeopleList@@UEAAJPEAUIPinnedPeopleUpdateSink@@PEAK@Z.c)
 *     ?_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ @ 0x18035ABB8 (-_NotifyListenersOfChange@CPinnedPeopleList@@IEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CPinnedPeopleList::ChangeListener *__fastcall CPinnedPeopleList::ChangeListener::ChangeListener(
        CPinnedPeopleList::ChangeListener *this,
        const struct CPinnedPeopleList::ChangeListener *a2)
{
  *(_QWORD *)this = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this);
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  return this;
}
