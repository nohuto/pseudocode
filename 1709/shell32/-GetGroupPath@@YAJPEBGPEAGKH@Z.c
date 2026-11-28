/*
 * XREFs of ?GetGroupPath@@YAJPEBGPEAGKH@Z @ 0x18042C9E8
 * Callers:
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042B1B0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042B2C0 (-DDE_DeleteGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042BB50 (-DDE_ShowGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathQualifyDef @ 0x1800FB038 (PathQualifyDef.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?FileName_MakeLegal@@YAXPEAG@Z @ 0x18042C5A8 (-FileName_MakeLegal@@YAXPEAG@Z.c)
 *     ?MapGroupName@@YAJPEBGPEAGK@Z @ 0x18042D438 (-MapGroupName@@YAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall GetGroupPath(WCHAR *a1, unsigned __int16 *a2, char a3)
{
  unsigned int v6; // r8d
  __int64 result; // rax
  int v8; // eax
  WCHAR *v9; // rcx
  __int64 v10; // r8
  int v11; // edx
  WCHAR v12; // ax
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  WCHAR pszMore[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( a2 )
    *a2 = 0;
  if ( !a1 )
    return 2147942487LL;
  if ( (a3 & 0x20) != 0 && !*a1 || !lstrcmpiW(a1, L"StartUp") )
    return SHGetFolderPathEx(&FOLDERID_Startup, 0x8000LL, 0LL, a2, 260);
  if ( (a3 & 0x10) != 0 )
  {
    v8 = lstrcmpiW(a1, L"MediaRecorder");
    v9 = pszMore;
    if ( !v8 )
    {
      v10 = 260LL;
      v11 = 0;
      while ( v10 != -2147483386 )
      {
        v12 = *(WCHAR *)((char *)v9 + (char *)L"Media Recorder" - (char *)pszMore);
        if ( !v12 )
          break;
        *v9++ = v12;
        if ( !--v10 )
        {
          --v9;
          v11 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      goto LABEL_19;
    }
    v13 = StringCchCopyW((char *)pszMore, 260LL, (char *)a1);
  }
  else
  {
    v13 = MapGroupName(a1, pszMore, v6);
  }
  v11 = v13;
LABEL_19:
  if ( v11 < 0 )
    return (unsigned int)v11;
  result = SHGetFolderPathEx(&FOLDERID_Programs, 0x8000LL, 0LL, a2, 260);
  v14 = result;
  if ( (int)result >= 0 )
  {
    FileName_MakeLegal(pszMore);
    PathCchAppend(a2, 0x104uLL, pszMore);
    PathQualifyDef((char *)a2, v15, 0LL, 0);
    return v14;
  }
  return result;
}
