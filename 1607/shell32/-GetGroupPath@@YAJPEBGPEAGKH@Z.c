/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x1804B5AE8
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4460 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4570 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4CE0 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     PathQualify @ 0x1802B4FD0 (PathQualify.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x1804B5690 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x1804B63E4 (-MapGroupName@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall GetGroupPath(unsigned __int16 *a1, PWSTR psz, char a3)
{
  int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v8; // r8
  int v9; // eax
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  v6 = -2147024809;
  if ( psz )
    *psz = 0;
  if ( a1 )
  {
    if ( ((a3 & 0x20) == 0 || *a1) && lstrcmpiW(a1, L"StartUp") )
    {
      if ( (a3 & 0x10) != 0 )
      {
        if ( lstrcmpiW(a1, L"MediaRecorder") )
          v8 = a1;
        else
          v8 = L"Media Recorder";
        v9 = StringCchCopyW((char *)pszMore, 260LL, (char *)v8);
      }
      else
      {
        v9 = MapGroupName(a1, pszMore, v7);
      }
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, psz, 260);
        if ( v6 >= 0 )
        {
          FileName_MakeLegal(pszMore);
          PathCchAppend(psz, 0x104uLL, pszMore);
          PathQualify(psz);
        }
      }
    }
    else
    {
      return (unsigned int)SHGetFolderPathEx(&FOLDERID_Startup, 0x8000LL, 0LL, psz, 260);
    }
  }
  return (unsigned int)v6;
}
