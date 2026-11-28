/*
 * XREFs of TcpipPowerSettingCallback @ 0x1C00990E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00995F8 (IppDeferNetworkStateUpdateProcessing.c)
 */

__int64 __fastcall TcpipPowerSettingCallback(GUID *SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  __int64 v4; // rax
  int v5; // ebx
  __int128 v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]

  if ( SettingGuid == &GUID_ACDC_POWER_SOURCE )
    goto LABEL_12;
  v4 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
  if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 )
    v4 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  if ( !v4 )
  {
LABEL_12:
    if ( ValueLength >= 4 )
    {
      v5 = *Value;
      if ( *Value != TcpipPowerSource )
      {
        TcpipPowerSource = *Value;
        v8 = 1;
        v9 = v5;
        TcpRepartitionState(&v8);
        if ( !v5 )
        {
          v7 = 0uLL;
          IppDeferNetworkStateUpdateProcessing(&v7, 0xFFFFFFFFLL, 0LL, 4LL);
        }
      }
    }
  }
  return 0LL;
}
