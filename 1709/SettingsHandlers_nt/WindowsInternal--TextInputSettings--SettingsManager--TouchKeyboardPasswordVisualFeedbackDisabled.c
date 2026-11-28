/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18003AE10
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_6100401bd95a7ab1abbe12ff0a84876a_::operator() @ 0x180039630 (_lambda_6100401bd95a7ab1abbe12ff0a84876a_--operator().c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader(
        __int64 a1,
        int *a2)
{
  int v2; // eax
  int v3; // ebx
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF
  char v10; // [rsp+44h] [rbp+1Ch]

  v2 = dword_1803B4D50;
  v3 = 0;
  if ( dword_1803B4D50 != -1 )
  {
LABEL_5:
    if ( v2 == 1 )
      goto LABEL_12;
    goto LABEL_6;
  }
  if ( !IsRunningOnUserContext() )
  {
    v2 = 1;
    dword_1803B4D50 = 1;
    goto LABEL_5;
  }
  dword_1803B4D50 = 0;
LABEL_6:
  lambda_6100401bd95a7ab1abbe12ff0a84876a_::operator()(a1, (__int64)&v9, HKEY_LOCAL_MACHINE);
  if ( v10 )
  {
    v7 = v9;
  }
  else
  {
    v6 = lambda_6100401bd95a7ab1abbe12ff0a84876a_::operator()(v5, (__int64)&v9, HKEY_CURRENT_USER);
    v7 = *(_DWORD *)v6;
    if ( !*(_BYTE *)(v6 + 4) )
      goto LABEL_12;
  }
  if ( v7 >= 4 )
    v3 = 1;
LABEL_12:
  *a2 = v3;
  return 1;
}
