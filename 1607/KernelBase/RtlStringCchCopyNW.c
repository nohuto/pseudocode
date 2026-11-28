/*
 * XREFs of RtlStringCchCopyNW @ 0x1800B828C
 * Callers:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 *     DnsHostnameToComputerNameExW @ 0x1800C8320 (DnsHostnameToComputerNameExW.c)
 *     GetTempPath2W @ 0x1800C9480 (GetTempPath2W.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlStringCchCopyNW(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r10d
  __int64 v5; // r9
  __int64 v6; // r8
  __int16 v7; // ax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -1073741811;
  if ( v4 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
    {
      v4 = 0;
      if ( !a2 )
        goto LABEL_12;
      v5 = a4 - a2;
      v6 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(_WORD *)((char *)a1 + v6);
        if ( !v7 )
          break;
        *a1++ = v7;
        --a2;
      }
      while ( a2 );
      if ( !a2 )
      {
LABEL_12:
        --a1;
        v4 = -2147483643;
      }
    }
    else
    {
      v4 = -1073741811;
    }
    goto LABEL_14;
  }
  if ( a2 )
LABEL_14:
    *a1 = 0;
  return (unsigned int)v4;
}
