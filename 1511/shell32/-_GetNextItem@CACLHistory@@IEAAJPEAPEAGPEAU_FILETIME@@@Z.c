/*
 * XREFs of ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801348A4
 * Callers:
 *     ?Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z @ 0x180134860 (-Next@CACLHistory@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z @ 0x1803822C0 (-NextItem@CACLHistory@@UEAAJPEAGKPEAK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetUrlSchemeW @ 0x180119F0C (GetUrlSchemeW.c)
 *     ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x180134440 (-_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z.c)
 *     SHCleanupUrlForDisplay @ 0x1801364D8 (SHCleanupUrlForDisplay.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x1804EACA4 (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 */

__int64 __fastcall CACLHistory::_GetNextItem(CACLHistory *this, const unsigned __int16 **a2, struct _FILETIME *a3)
{
  unsigned __int16 *v3; // rax
  unsigned int v7; // r14d
  int UrlSchemeW; // eax
  unsigned int v10; // [rsp+20h] [rbp-E0h]
  unsigned int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  PCWSTR pszStart[5]; // [rsp+40h] [rbp-C0h] BYREF
  char v15; // [rsp+68h] [rbp-98h]
  unsigned __int16 v16[2088]; // [rsp+70h] [rbp-90h] BYREF

  v3 = (unsigned __int16 *)*((_QWORD *)this + 4);
  v7 = 1;
  if ( v3 )
  {
    *a2 = v3;
    *((_QWORD *)this + 4) = 0LL;
    if ( a3 )
      *a3 = *(struct _FILETIME *)((char *)this + 40);
    v7 = 0;
  }
  else if ( *((_QWORD *)this + 3) )
  {
    v13 = 56;
    memset_0(pszStart, 0, 0x30uLL);
    while ( (*(int (__fastcall **)(_QWORD, __int64, int *, int *))(**((_QWORD **)this + 3) + 24LL))(
              *((_QWORD *)this + 3),
              1LL,
              &v13,
              &v12) >= 0
         && v12 )
    {
      if ( (v15 & 2) != 0 )
      {
        v7 = 0;
        if ( StrChrW(pszStart[0], 0x25u) )
        {
          UrlSchemeW = GetUrlSchemeW(pszStart[0]);
          if ( UrlSchemeW == 2 || UrlSchemeW == 11 )
          {
            v11 = 2084;
            if ( PrepareStringForDisplayUTF8W(pszStart[0], v16, &v11, 1, v10) >= 0 )
            {
              SHCleanupUrlForDisplay(v16, v11);
              StringCchCopyW((char *)pszStart[0], v11 + 1, (char *)v16);
            }
          }
        }
        *((PCWSTR *)this + 5) = pszStart[2];
        *a2 = pszStart[0];
        if ( a3 )
          *a3 = *(struct _FILETIME *)((char *)this + 40);
        break;
      }
      CoTaskMemFree((LPVOID)pszStart[0]);
      pszStart[0] = 0LL;
    }
  }
  if ( (*((_DWORD *)this + 14) & 0x10000) != 0 && !v7 )
    CACLHistory::_CreateAlternateItem(this, *a2);
  return v7;
}
