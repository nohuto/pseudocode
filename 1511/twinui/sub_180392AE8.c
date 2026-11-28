/*
 * XREFs of sub_180392AE8 @ 0x180392AE8
 * Callers:
 *     sub_180391BA0 @ 0x180391BA0 (sub_180391BA0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

__int64 __fastcall sub_180392AE8(__int64 a1)
{
  __int64 v2; // rax
  signed __int32 v3; // ebx
  HPOWERNOTIFY v4; // rax

  v2 = SHCORE_188(sub_1803942B0, -3LL, 0LL, 0LL, 0LL, a1);
  v3 = 0;
  *(_QWORD *)(a1 + 16) = v2;
  if ( v2 || (v3 = sub_1800B1F90(), v3 >= 0) )
  {
    if ( !SetWindowTextW(*(HWND *)(a1 + 16), L"TileNotificationsMessageHandler") )
      v3 = sub_1800B1F90();
    if ( v3 >= 0 )
    {
      v4 = RegisterPowerSettingNotification(*(HANDLE *)(a1 + 16), &PowerSettingGuid, 0);
      *(_QWORD *)(a1 + 88) = v4;
      if ( v4 )
        return 0;
      else
        return (unsigned int)sub_1800B1F90();
    }
  }
  return (unsigned int)v3;
}
