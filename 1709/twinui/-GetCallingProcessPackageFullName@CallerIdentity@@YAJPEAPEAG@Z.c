/*
 * XREFs of ?GetCallingProcessPackageFullName@CallerIdentity@@YAJPEAPEAG@Z @ 0x18048F17C
 * Callers:
 *     ?GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z @ 0x1802E4F90 (-GetCallerPackageFullName@MsaWindowManagerImpl@@MEAAJPEAPEAG@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x180373868 (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z @ 0x18048EF54 (-GetCallingProcessHandle@CallerIdentity@@YAJKPEAPEAX@Z.c)
 *     ?GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x18048F29C (-GetPackageFullNameFromProcess@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetCallingProcessPackageFullName(wchar_t **ppszPackageFullName)
{
  int CallingProcessHandle; // ebx
  char *obj; // rcx
  CAutoHandle<void *> shProcess; // [rsp+30h] [rbp+8h] BYREF

  *ppszPackageFullName = 0LL;
  shProcess._obj = 0LL;
  CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, &shProcess._obj);
  if ( CallingProcessHandle >= 0 )
    CallingProcessHandle = CallerIdentity::GetPackageFullNameFromProcess(shProcess._obj, ppszPackageFullName);
  obj = (char *)shProcess._obj;
  shProcess._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  return (unsigned int)CallingProcessHandle;
}
