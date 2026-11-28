/*
 * XREFs of ?SetTrayScaIconState@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJ_N@Z @ 0x1800B8558
 * Callers:
 *     ?SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVTrayScaInfo@23@_N@Z @ 0x1800B83DC (-SetSystemItemToggleValue@SystemSettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z @ 0x1800B8390 (-SendTrayMessage@TrayScaInfo@NotificationsDataModel@SystemSettings@@SA_JI_K_J@Z.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TrayScaInfo::SetTrayScaIconState(
        SystemSettings::NotificationsDataModel::TrayScaInfo *this,
        __int64 a2)
{
  __int128 v2; // xmm0
  char v3; // di
  __int64 result; // rax
  __int64 v6[3]; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v7[6]; // [rsp+38h] [rbp-28h] BYREF

  v2 = *(_OWORD *)((char *)this + 40);
  v6[0] = 4LL;
  v3 = a2;
  v7[0] = (_BYTE)a2 != 0;
  v6[2] = (__int64)v7;
  *(_OWORD *)&v7[1] = v2;
  v6[1] = 20LL;
  SystemSettings::NotificationsDataModel::TrayScaInfo::SendTrayMessage((__int64)this, a2, (LPARAM)v6);
  result = 0LL;
  *((_BYTE *)this + 56) = v3;
  return result;
}
