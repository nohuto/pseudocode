/*
 * XREFs of ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x1804382D0
 * Callers:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x18043A4E8 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x180435A40 (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
 */

__int64 __fastcall SHCheckPathPermissions(LPCWSTR lpFileName, __int64 a2, ACCESS_MASK a3, unsigned int *a4)
{
  unsigned int v6; // edi
  void *v8; // rcx
  int Error; // ebx
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+30h] [rbp-48h] BYREF
  DWORD nLengthNeeded; // [rsp+38h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-38h] BYREF

  nLengthNeeded = 0;
  v6 = 1;
  if ( !GetFileSecurityW(lpFileName, 7u, 0LL, 0, &nLengthNeeded) )
  {
    Error = ResultFromKnownLastError();
    if ( Error == -2147024774 )
    {
      pSecurityDescriptor = 0LL;
      Error = CTLocalAllocPolicy::Alloc(v8, 64, nLengthNeeded, &pSecurityDescriptor);
      if ( Error >= 0 )
      {
        if ( GetFileSecurityW(lpFileName, 7u, pSecurityDescriptor, nLengthNeeded, &nLengthNeeded) )
        {
          hObject = (HANDLE)-1LL;
          Error = CAuth::CheckAccess(&hObject, pSecurityDescriptor, a3, a4);
          if ( hObject != (HANDLE)-1LL )
            CloseHandle(hObject);
        }
        else
        {
          Error = ResultFromKnownLastError();
        }
        LocalFree(pSecurityDescriptor);
      }
    }
    if ( Error == -2147024891 )
      return 1;
    return (unsigned int)Error;
  }
  return v6;
}
