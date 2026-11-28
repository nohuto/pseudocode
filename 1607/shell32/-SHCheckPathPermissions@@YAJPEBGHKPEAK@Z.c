/*
 * XREFs of ?SHCheckPathPermissions@@YAJPEBGHKPEAK@Z @ 0x18043D520
 * Callers:
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x18015388C (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?GetAttributesRequiringElevation@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043A860 (-GetAttributesRequiringElevation@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18010816C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z @ 0x180439B50 (-CheckAccess@CAuth@@QEAAJPEAXKPEAK@Z.c)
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
