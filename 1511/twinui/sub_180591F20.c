/*
 * XREFs of sub_180591F20 @ 0x180591F20
 * Callers:
 *     sub_180552B14 @ 0x180552B14 (sub_180552B14.c)
 *     sub_18059220C @ 0x18059220C (sub_18059220C.c)
 * Callees:
 *     sub_180592120 @ 0x180592120 (sub_180592120.c)
 */

char __fastcall sub_180591F20(int *a1, char a2)
{
  int OsSafeBootMode; // eax
  int v3; // ebx
  DWORD v7; // [rsp+38h] [rbp+10h] BYREF

  OsSafeBootMode = dword_1807628C8;
  v3 = 0;
  if ( !dword_1807628C8 )
  {
    OsSafeBootMode = GetOsSafeBootMode(&v7);
    if ( OsSafeBootMode && v7 )
    {
      dword_1807628C8 = 1;
LABEL_7:
      v3 = 6;
      goto LABEL_15;
    }
    OsSafeBootMode = 2;
    dword_1807628C8 = 2;
  }
  if ( OsSafeBootMode == 1 )
    goto LABEL_7;
  OsSafeBootMode = sub_180592120(&v7);
  if ( OsSafeBootMode >= 0 )
  {
    LOBYTE(OsSafeBootMode) = v7;
    if ( (v7 & 4) != 0 )
    {
      v3 = 3;
    }
    else if ( (v7 & 1) != 0 )
    {
      v3 = 4;
    }
    else
    {
      LOBYTE(OsSafeBootMode) = v7 & 2;
      if ( (v7 & 2) != 0 )
        v3 = 5;
    }
  }
LABEL_15:
  if ( !a2 && !v3 )
  {
    OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(0LL);
    if ( !OsSafeBootMode )
    {
      OsSafeBootMode = SettingSync_IsAllowedByGroupPolicy(1LL);
      if ( !OsSafeBootMode )
        v3 = 2;
    }
  }
  *a1 = v3;
  return OsSafeBootMode;
}
