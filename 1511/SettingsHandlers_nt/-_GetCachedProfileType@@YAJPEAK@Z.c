/*
 * XREFs of ?_GetCachedProfileType@@YAJPEAK@Z @ 0x18025B8D0
 * Callers:
 *     CheckSettingSyncEnabled @ 0x18025B778 (CheckSettingSyncEnabled.c)
 * Callees:
 *     ?ResultFromWin32Bool@@YAJH@Z @ 0x180040470 (-ResultFromWin32Bool@@YAJH@Z.c)
 */

signed int __fastcall _GetCachedProfileType(unsigned int *a1)
{
  unsigned int v1; // ebx
  HANDLE CurrentThread; // rax
  BOOL ProfileType; // eax
  signed int result; // eax
  int Parameter; // [rsp+38h] [rbp+10h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  Parameter = 0;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, 1, &TokenHandle) )
  {
    CloseHandle(TokenHandle);
    ProfileType = GetProfileType((DWORD *)&TokenHandle);
    result = ResultFromWin32Bool(ProfileType);
    if ( result >= 0 )
      v1 = (unsigned int)TokenHandle;
  }
  else
  {
    InitOnceExecuteOnce(
      &stru_1803A7B68,
      (PINIT_ONCE_FN)lambda_1b8c73da39da7a488b2f3eafc2910604_::_helper_func_cdecl_,
      &Parameter,
      0LL);
    result = Parameter;
    if ( Parameter >= 0 )
      v1 = dword_1803A7B60;
  }
  *a1 = v1;
  return result;
}
