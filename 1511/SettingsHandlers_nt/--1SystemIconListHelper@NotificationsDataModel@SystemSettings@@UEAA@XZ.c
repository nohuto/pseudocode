/*
 * XREFs of ??1SystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800E85B0
 * Callers:
 *     ??1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800E8510 (--1SystemIconList@NotificationsDataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800E87B0 (--_GSystemIconListHelper@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::SystemIconListHelper::~SystemIconListHelper(
        SystemSettings::NotificationsDataModel::SystemIconListHelper *this)
{
  unsigned __int64 i; // rsi
  __int64 v3; // rax
  __int64 v4; // r14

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
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>::~CSingletonHelper<SystemSettings::NotificationsDataModel::TrayScaInfo *>((__int64)this);
}
