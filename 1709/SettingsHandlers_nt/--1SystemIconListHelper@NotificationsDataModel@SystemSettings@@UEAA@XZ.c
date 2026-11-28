/*
 * XREFs of ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800B6C1C
 * Callers:
 *     _SystemSettings::NotificationsDataModel::SystemIconList::SystemIconList_::_1_::dtor$1 @ 0x1800B6898 (_SystemSettings--NotificationsDataModel--SystemIconList--SystemIconList_--_1_--dtor$1.c)
 *     _SystemSettings::NotificationsDataModel::SystemIconList::_SystemIconList_::_1_::dtor$1 @ 0x1800B6C08 (_SystemSettings--NotificationsDataModel--SystemIconList--_SystemIconList_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  unsigned __int64 i; // rdi
  __int64 v3; // rax
  __int64 v4; // rcx

  if ( *((_QWORD *)this + 21) )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 22); ++i )
    {
      v3 = *((_QWORD *)this + 21);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8 * i) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
    }
    CoTaskMemFree(*((LPVOID *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
}
