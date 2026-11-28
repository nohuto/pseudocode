/*
 * XREFs of ?_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B1BC
 * Callers:
 *     ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A0C0 (-_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_IsFromSameBriefcase(CFSDropTarget *this)
{
  unsigned int v1; // ebx
  unsigned __int64 v2; // rdi
  __int64 v4; // rcx
  char *v5; // rax
  char *v6; // rsi
  int v7; // eax
  __int16 v9; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h]
  int v11; // [rsp+30h] [rbp-D0h]
  int v12; // [rsp+34h] [rbp-CCh]
  int v13; // [rsp+38h] [rbp-C8h]
  STGMEDIUM v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszFile2[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pszFile1[264]; // [rsp+270h] [rbp+170h] BYREF
  unsigned __int16 v17[264]; // [rsp+480h] [rbp+380h] BYREF

  v1 = 0;
  v2 = -1LL;
  v9 = word_1806BA902;
  v10 = 0LL;
  v4 = *((_QWORD *)this + 8);
  v11 = 1;
  v12 = -1;
  v13 = 1;
  if ( v4 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v4 + 24LL))(v4, &v9, &v14) >= 0 )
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
            ++v2;
          while ( v17[v2] );
          if ( v2 <= v7 )
            v1 = 1;
        }
      }
    }
    GlobalUnlock(v14.hBitmap);
    ReleaseStgMedium(&v14);
  }
  return v1;
}
