/*
 * XREFs of ??1CPinnedPeopleList@@UEAA@XZ @ 0x180359BCC
 * Callers:
 *     ??_GCPinnedPeopleList@@UEAAPEAXI@Z @ 0x180359C90 (--_GCPinnedPeopleList@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ @ 0x18035ACD0 (-_ReleaseAllContacts@CPinnedPeopleList@@IEAAXXZ.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18041CC40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

void __fastcall CPinnedPeopleList::~CPinnedPeopleList(LPVOID *this)
{
  LPVOID v2; // rcx
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  void *v5; // rcx

  *this = &CPinnedPeopleList::`vftable';
  CPinnedPeopleList::_ReleaseAllContacts((CPinnedPeopleList *)this);
  v2 = this[10];
  if ( v2 )
  {
    this[10] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  }
  if ( this[6] )
  {
    v3 = 0LL;
    if ( this[7] )
    {
      v4 = 0LL;
      do
      {
        Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'((char *)this[6] + v4);
        ++v3;
        v4 += 16LL;
      }
      while ( v3 < (unsigned __int64)this[7] );
    }
    CoTaskMemFree(this[6]);
    this[6] = 0LL;
  }
  this[7] = 0LL;
  this[9] = 0LL;
  v5 = this[2];
  if ( v5 )
  {
    CoTaskMemFree(v5);
    this[2] = 0LL;
  }
  this[3] = 0LL;
  this[5] = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
}
