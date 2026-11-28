/*
 * XREFs of CheckSettingSyncEnabled @ 0x18025B778
 * Callers:
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x18025B9FC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 * Callees:
 *     ?_GetCachedProfileType@@YAJPEAK@Z @ 0x18025B8D0 (-_GetCachedProfileType@@YAJPEAK@Z.c)
 */

int __fastcall CheckSettingSyncEnabled(int *a1, char a2)
{
  int result; // eax
  int v3; // ebx
  DWORD Flags; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(Flags) = a2;
  result = dword_1803A7B70;
  v3 = 0;
  if ( !dword_1803A7B70 )
  {
    result = GetOsSafeBootMode(&Flags);
    if ( result && Flags )
    {
      dword_1803A7B70 = 1;
LABEL_7:
      v3 = 6;
      goto LABEL_18;
    }
    result = 2;
    dword_1803A7B70 = 2;
  }
  if ( result == 1 )
    goto LABEL_7;
  if ( (int)_GetCachedProfileType(&Flags) >= 0 )
  {
    result = Flags;
    if ( (Flags & 4) != 0 )
    {
      v3 = 3;
      goto LABEL_18;
    }
    if ( (Flags & 1) != 0 )
    {
      v3 = 4;
      goto LABEL_18;
    }
    if ( (Flags & 2) != 0 )
    {
      v3 = 5;
      goto LABEL_18;
    }
  }
  result = SettingSync_IsAllowedByGroupPolicy(0LL);
  if ( !result )
  {
    result = SettingSync_IsAllowedByGroupPolicy(1LL);
    if ( !result )
      v3 = 2;
  }
LABEL_18:
  *a1 = v3;
  return result;
}
