/*
 * XREFs of ?ValidateContainerPathAndGetDepth@SettingValidator@@SA?BJKPEBGPEAK@Z @ 0x180012E0C
 * Callers:
 *     ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800117F8 (-CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180011E9C (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA?BJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180012BA4 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SA-BJPEBGKPEAPEAGPEAIP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SettingValidator::ValidateContainerPathAndGetDepth(int a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v6; // r9d
  int v7; // r11d
  unsigned __int16 v9; // ax
  int v10; // r8d
  int v11; // edx
  __int64 v12; // rdi
  const unsigned __int16 *v13; // rcx
  int v14; // eax

  v6 = 0;
  v7 = 0;
  if ( a3 )
  {
    if ( a2 )
    {
      v9 = *a2;
      if ( *a2 )
      {
        if ( v9 == 92 )
        {
LABEL_21:
          v6 = 161;
        }
        else
        {
          v10 = 0;
          v7 = 1;
          v11 = 0;
          v12 = 0LL;
          v13 = a2;
          do
          {
            if ( v9 == 92 )
            {
              if ( v10 == v11 )
                goto LABEL_21;
              if ( v11 - v10 > 255 )
              {
                v6 = 15818;
                goto LABEL_3;
              }
              v10 = v11 + 1;
              if ( v13[1] )
                ++v7;
            }
            ++v12;
            ++v11;
            v13 = &a2[v12];
            v9 = *v13;
          }
          while ( *v13 );
          if ( a2[v11 - 1] != 92 )
          {
            v14 = 0;
            if ( v11 - v10 > 255 )
              v14 = 15818;
            v6 = v14;
          }
        }
      }
    }
  }
  else
  {
    v6 = 87;
  }
LABEL_3:
  if ( (unsigned int)(v7 + a1) > 0x20 )
    v6 = 161;
  if ( !v6 )
    *a3 = v7 + a1;
  return v6;
}
