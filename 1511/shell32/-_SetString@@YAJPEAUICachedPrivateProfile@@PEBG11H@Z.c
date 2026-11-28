/*
 * XREFs of ?_SetString@@YAJPEAUICachedPrivateProfile@@PEBG11H@Z @ 0x1800B3D2C
 * Callers:
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800B3C50 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _SetString(
        struct ICachedPrivateProfile *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  __int64 v4; // rax
  int v8; // ebx
  PCWSTR psz1; // [rsp+30h] [rbp-28h] BYREF

  v4 = *(_QWORD *)a1;
  psz1 = 0LL;
  v8 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const char *, const unsigned __int16 *, _QWORD, _DWORD, PCWSTR *))(v4 + 48))(
         a1,
         L".ShellClassInfo",
         a3,
         0LL,
         0,
         &psz1);
  if ( v8 < 0 || StrCmpIW(psz1, a4) )
    v8 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const char *, const unsigned __int16 *, _QWORD, const unsigned __int16 *))(*(_QWORD *)a1 + 80LL))(
           a1,
           L".ShellClassInfo",
           a3,
           0LL,
           a4);
  CoTaskMemFree((LPVOID)psz1);
  return (unsigned int)v8;
}
