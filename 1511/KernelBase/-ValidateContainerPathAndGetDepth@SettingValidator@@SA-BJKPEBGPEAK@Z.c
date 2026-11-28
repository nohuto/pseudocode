/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x18002FE88
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180007510 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18002F758 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18002FC38 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(int a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v5; // r9d
  int v6; // r10d
  unsigned __int16 v7; // ax
  int v8; // r8d
  int v9; // ecx
  __int64 v10; // rdi
  const unsigned __int16 *v11; // r11
  int v12; // eax

  v5 = 0;
  v6 = 0;
  if ( a3 )
  {
    if ( a2 )
    {
      v7 = *a2;
      if ( *a2 )
      {
        if ( v7 == 92 )
        {
LABEL_23:
          v5 = 161;
        }
        else
        {
          v8 = 0;
          v6 = 1;
          v9 = 0;
          v10 = 0LL;
          v11 = a2;
          do
          {
            if ( v7 == 92 )
            {
              if ( v8 == v9 )
                goto LABEL_23;
              if ( v9 - v8 > 255 )
              {
                v5 = 15818;
                goto LABEL_17;
              }
              v8 = v9 + 1;
              if ( v11[1] )
                ++v6;
            }
            ++v10;
            ++v9;
            v11 = &a2[v10];
            v7 = *v11;
          }
          while ( *v11 );
          if ( a2[v9 - 1] != 92 )
          {
            v12 = 0;
            if ( v9 - v8 > 255 )
              v12 = 15818;
            v5 = v12;
          }
        }
      }
    }
  }
  else
  {
    v5 = 87;
  }
LABEL_17:
  if ( (unsigned int)(v6 + a1) > 0x20 )
    v5 = 161;
  if ( !v5 )
    *a3 = v6 + a1;
  return v5;
}
