/*
 * XREFs of ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x180269A6C
 * Callers:
 *     SHOpenWithDialog @ 0x18026AA20 (SHOpenWithDialog.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall GetOpenWithExtension(const struct _openasinfo *a1, char *a2)
{
  char *pcszFile; // rax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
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
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 88LL;
        goto LABEL_5;
      }
    }
    else
    {
      pcchPath[0] = 2084;
      v4 = PathCreateFromUrlW((PCWSTR)pcszFile, pszPath, pcchPath, 0);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 82LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v6,
          (__int64)"shell\\shell32\\openwithdlg.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
      ExtensionW = (char *)PathFindExtensionW(pszPath);
      v4 = StringCchCopyW(a2, 260LL, ExtensionW);
      v5 = v4;
      if ( v4 < 0 )
      {
        v6 = 83LL;
        goto LABEL_5;
      }
    }
  }
  return 0LL;
}
