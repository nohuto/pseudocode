/*
 * XREFs of EQoSpProcessAppMarkingSettings @ 0x1C021C1C8
 * Callers:
 *     EQoSProcessGlobalSettings @ 0x1C021BF40 (EQoSProcessGlobalSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     EQoSUpdateAppMarkingSetting @ 0x1C01623B0 (EQoSUpdateAppMarkingSetting.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C021BDC0 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C021BF90 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpParseAppMarkingSetting @ 0x1C021C048 (EQoSpParseAppMarkingSetting.c)
 */

__int64 EQoSpProcessAppMarkingSettings()
{
  BOOL v0; // ecx
  int v1; // ebx
  _BYTE v3[4]; // [rsp+30h] [rbp-38h] BYREF
  int v4; // [rsp+34h] [rbp-34h] BYREF
  int v5; // [rsp+38h] [rbp-30h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  v4 = 0;
  v3[0] = 0;
  v1 = EQoSQueryRegValueUnderQoSRootKey(
         (const WCHAR *)L"Application DSCP Marking Request",
         0x10u,
         SourceString,
         v3,
         &v4,
         &v5);
  if ( v1 >= 0 )
  {
    if ( v3[0] )
    {
      if ( v4 != 1 )
      {
        v1 = -1073741492;
        goto LABEL_9;
      }
      SourceString[7] = 0;
      v1 = EQoSpParseAppMarkingSetting(SourceString);
    }
    else
    {
      EQoSpPolicyAppMarkingSetting = -1;
    }
    if ( v1 >= 0 )
      EQoSUpdateAppMarkingSetting(v0);
  }
LABEL_9:
  EQoSpLogAppMarkingSettingAndStatus(v1);
  return (unsigned int)v1;
}
