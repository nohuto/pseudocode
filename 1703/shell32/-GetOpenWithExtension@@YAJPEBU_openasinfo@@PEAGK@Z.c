/*
 * XREFs of ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x1801A7728
 * Callers:
 *     SHOpenWithDialog @ 0x1801A8C40 (SHOpenWithDialog.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 */

__int64 __fastcall GetOpenWithExtension(const struct _openasinfo *a1, char *a2)
{
  char *pcszFile; // rax
  int v4; // ebx
  __int64 v5; // rdx
  char *ExtensionW; // rax
  DWORD pcchPath[4]; // [rsp+20h] [rbp-1078h] BYREF
  WCHAR pszPath[2088]; // [rsp+30h] [rbp-1068h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1098h] [rbp+0h]

  *(_WORD *)a2 = 0;
  pcszFile = (char *)a1->pcszFile;
  if ( a1->pcszFile )
  {
    if ( SLOBYTE(a1->oaifInFlags) >= 0 )
    {
      if ( (a1->oaifInFlags & 0x40) == 0 )
        pcszFile = (char *)PathFindExtensionW(a1->pcszFile);
      v4 = StringCchCopyW(a2, 260LL, pcszFile);
      if ( v4 < 0 )
      {
        v5 = 88LL;
        goto LABEL_5;
      }
    }
    else
    {
      pcchPath[0] = 2084;
      v4 = PathCreateFromUrlW((PCWSTR)pcszFile, pszPath, pcchPath, 0);
      if ( v4 < 0 )
      {
        v5 = 82LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v5,
          (__int64)"shell\\shell32\\openwithdlg.cpp",
          (const char *)(unsigned int)v4);
        return (unsigned int)v4;
      }
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      v4 = StringCchCopyW(a2, 260LL, ExtensionW);
      if ( v4 < 0 )
      {
        v5 = 83LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
