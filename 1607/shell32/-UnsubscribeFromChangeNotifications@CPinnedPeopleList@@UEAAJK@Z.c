/*
 * XREFs of ?UnsubscribeFromChangeNotifications@CPinnedPeopleList@@UEAAJK@Z @ 0x18035AAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18041CC40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CPinnedPeopleList::UnsubscribeFromChangeNotifications(CPinnedPeopleList *this, int a2)
{
  int v3; // ecx
  _DWORD *i; // r8
  __int64 v5; // rdi
  __int64 v6; // r8

  v3 = 0;
  if ( *((_QWORD *)this + 7) )
  {
    for ( i = (_DWORD *)(*((_QWORD *)this + 6) + 8LL); *i != a2; i += 4 )
    {
      if ( (unsigned __int64)++v3 >= *((_QWORD *)this + 7) )
        return 0LL;
    }
    v5 = v3;
    if ( (unsigned __int64)v3 < *((_QWORD *)this + 7) )
    {
      Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(16LL * v3 + *((_QWORD *)this + 6));
      v6 = *((_QWORD *)this + 7);
      if ( v5 != v6 - 1 )
        memmove(
          (void *)(16 * v5 + *((_QWORD *)this + 6)),
          (const void *)(16 * v5 + *((_QWORD *)this + 6) + 16),
          16 * (v6 - v5) - 16);
      --*((_QWORD *)this + 7);
    }
  }
  return 0LL;
}
