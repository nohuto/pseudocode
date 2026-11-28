/*
 * XREFs of ?SetValue@CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800E6390
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTrayIconListItem::SetValue(
        SystemSettings::NotificationsDataModel::CTrayIconListItem *this,
        char a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)this;
  *((_BYTE *)this + 288) = a2;
  (*(void (__fastcall **)(SystemSettings::NotificationsDataModel::CTrayIconListItem *, SystemSettings::NotificationsDataModel::CTrayIconListItem *))(v2 + 192))(
    this,
    this);
  return 0LL;
}
