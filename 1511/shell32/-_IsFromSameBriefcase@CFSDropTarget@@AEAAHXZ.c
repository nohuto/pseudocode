/*
 * XREFs of ?_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B3F4
 * Callers:
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A5E0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180447C1C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 */

__int64 __fastcall CFSDropTarget::_IsFromSameBriefcase(CFSDropTarget *this)
{
  __int64 v1; // rdi
  unsigned int v3; // esi
  unsigned __int64 v4; // r14
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  BOOL SecuritySet[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D8h]
  int v11; // [rsp+38h] [rbp-D0h]
  int v12; // [rsp+3Ch] [rbp-CCh]
  int v13; // [rsp+40h] [rbp-C8h]
  STGMEDIUM v14; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR pszFile2[264]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszFile1[264]; // [rsp+278h] [rbp+170h] BYREF
  unsigned __int16 v17[264]; // [rsp+488h] [rbp+380h] BYREF

  v1 = *((_QWORD *)this + 8);
  v3 = 0;
  LOWORD(SecuritySet[0]) = word_180707A52;
  v4 = -1LL;
  v10 = 0LL;
  v11 = 1;
  v12 = -1;
  v13 = 1;
  if ( (*(int (__fastcall **)(__int64, BOOL *, STGMEDIUM *))(*(_QWORD *)v1 + 24LL))(v1, SecuritySet, &v14) >= 0 )
  {
    v5 = (char *)GlobalLock(v14.hBitmap);
    v6 = v5;
    if ( v5 )
    {
      if ( (int)StringCchCopyW((char *)v17, 260LL, &v5[*((unsigned int *)v5 + 2)]) >= 0
        && (int)StringCchCopyW((char *)pszFile1, 260LL, &v6[*((unsigned int *)v6 + 1)]) >= 0 )
      {
        DisplayNameOfFolder(*((IUnknown **)this + 5), 0x8000u, pszFile2);
        v7 = PathCommonPrefixW(pszFile1, pszFile2, 0LL);
        if ( v7 > 0 )
        {
          do
            ++v4;
          while ( v17[v4] );
          if ( v4 <= v7 )
            v3 = 1;
        }
      }
    }
    GlobalUnlock(v14.hBitmap);
    ReleaseStgMedium(&v14);
  }
  return v3;
}
