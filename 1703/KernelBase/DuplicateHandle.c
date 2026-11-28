/*
 * XREFs of DuplicateHandle @ 0x180017320
 * Callers:
 *     ?DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z @ 0x180018000 (-DuplicateObject@StateContainer@@QEAAJPEAPEAV1@@Z.c)
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     AppXPostSuccessExtension @ 0x180071960 (AppXPostSuccessExtension.c)
 *     WerpLaunchAeDebug @ 0x1800D49A8 (WerpLaunchAeDebug.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall DuplicateHandle(
        HANDLE hSourceProcessHandle,
        HANDLE hSourceHandle,
        HANDLE hTargetProcessHandle,
        LPHANDLE lpTargetHandle,
        DWORD dwDesiredAccess,
        BOOL bInheritHandle,
        DWORD dwOptions)
{
  NTSTATUS v7; // eax

  switch ( (_DWORD)hSourceHandle )
  {
    case 0xFFFFFFF4:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardError;
      break;
    case 0xFFFFFFF5:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardOutput;
      break;
    case 0xFFFFFFF6:
      hSourceHandle = NtCurrentPeb()->ProcessParameters->StandardInput;
      break;
  }
  v7 = NtDuplicateObject(
         hSourceProcessHandle,
         hSourceHandle,
         hTargetProcessHandle,
         lpTargetHandle,
         dwDesiredAccess,
         bInheritHandle ? 2 : 0,
         dwOptions);
  if ( v7 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v7);
  return 0;
}
