/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800CCC50
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     GetCurrentPackageFamilyName @ 0x180052E80 (GetCurrentPackageFamilyName.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CD260 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  unsigned int CurrentPackageFamilyName; // eax
  __int64 v5; // r9
  char *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp+8h] BYREF

  v2 = 65LL;
  packageFamilyNameLength = 65;
  v3 = a2;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x15E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)CurrentPackageFamilyName,
    v9);
  v5 = 0LL;
  v6 = (char *)((char *)L"<null>" - (char *)v3);
  while ( v2 != -2147483581 )
  {
    v7 = *(unsigned __int16 *)((char *)v3 + (_QWORD)v6);
    if ( !v7 )
      break;
    *v3++ = v7;
    if ( !--v2 )
    {
      --v3;
      v5 = 2147483653LL;
      break;
    }
  }
  *v3 = 0;
  if ( (int)v5 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x161,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
             (const char *)v5);
  else
    return 0LL;
}
