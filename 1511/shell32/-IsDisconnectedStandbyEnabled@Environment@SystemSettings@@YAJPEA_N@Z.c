/*
 * XREFs of ?IsDisconnectedStandbyEnabled@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056E510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Environment::IsDisconnectedStandbyEnabled(
        SystemSettings::Environment *this,
        bool *a2)
{
  int v4; // [rsp+40h] [rbp+8h] BYREF
  char v5; // [rsp+45h] [rbp+Dh]
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *(_BYTE *)this = 0;
  v6 = 1;
  if ( NtPowerInformation(PowerInformationInternal, &v6, 8u, &v4, 8u) >= 0 )
    *(_BYTE *)this = (v5 & 2) != 0;
  return 0LL;
}
