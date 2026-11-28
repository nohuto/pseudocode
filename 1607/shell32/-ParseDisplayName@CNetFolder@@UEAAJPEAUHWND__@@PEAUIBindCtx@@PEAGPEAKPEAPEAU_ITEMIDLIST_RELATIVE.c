/*
 * XREFs of ?ParseDisplayName@CNetFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18016B4F0
 * Callers:
 *     <none>
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800D7890 (StringCopyWorkerW_1.c)
 *     ?_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18016BF2C (-_ParseUNCName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBG2HPEAPEAU_ITEMIDLIST_RELATIVE@@PEA.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803D5BB4 (-_ParseSpecialWithBindCtx@CNetFolder@@AEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803D5D88 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 */

__int64 __fastcall CNetFolder::ParseDisplayName(
        CNetFolder *this,
        HWND a2,
        size_t *a3,
        unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMIDLIST_RELATIVE **a6,
        unsigned int *a7)
{
  wchar_t *v7; // rsi
  CNetFolder *v9; // r13
  int v10; // ebx
  bool v11; // bp
  int v12; // eax
  PCWSTR v13; // rdi
  PWSTR v14; // rax
  int v15; // eax
  HRESULT v16; // edi
  size_t *v18; // r8
  CNetFolder *v19; // rcx
  struct _ITEMIDLIST_RELATIVE **v20; // [rsp+20h] [rbp-4A8h]
  PCWSTR ppszServer; // [rsp+50h] [rbp-478h] BYREF
  PWSTR ppszEnd; // [rsp+58h] [rbp-470h] BYREF
  wchar_t pszDest[520]; // [rsp+60h] [rbp-468h] BYREF

  v7 = a4;
  v9 = this;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &Shell32_NetFolder_ParseDisplayName_Start, a4);
  v10 = 0;
  *a6 = 0LL;
  v11 = 0;
  v12 = *((_DWORD *)v9 + 34);
  if ( v12 == 2 )
  {
    if ( *v7 == 92 )
    {
      v16 = -2147024829;
    }
    else
    {
      v16 = StringCopyWorkerW_1(pszDest, 0x208uLL, a3, *((STRSAFE_PCNZWCH *)v9 + 16), (size_t)v20);
      if ( v16 < 0 )
        goto LABEL_15;
      v16 = PathCchAddBackslashEx(pszDest, 0x208uLL, &ppszEnd, (size_t *)&ppszServer);
      if ( v16 < 0 )
        goto LABEL_15;
      this = (CNetFolder *)ppszServer;
      v16 = 0;
      if ( (unsigned __int64)ppszServer - 1 > 0x7FFFFFFE )
        v16 = -2147024809;
      if ( v16 < 0 )
      {
        if ( ppszServer )
          *ppszEnd = 0;
      }
      else
      {
        v16 = StringCopyWorkerW_1(ppszEnd, (size_t)ppszServer, v18, v7, (size_t)v20);
      }
      if ( v16 < 0 )
        goto LABEL_15;
      v11 = 0;
      if ( !_wcsnicmp(v7, L"DavWWWRoot", 0xAuLL) )
      {
        if ( !v7[10] || (v11 = 0, v7[10] == 92) )
          v11 = 1;
      }
      v7 = pszDest;
    }
  }
  else
  {
    if ( !v12 )
    {
      v13 = v7;
      if ( PathIsUNCEx(v7, &ppszServer) )
        v13 = ppszServer;
      if ( *v13 )
      {
        v14 = StrChrW(v13 + 1, 0x5Cu);
        if ( v14 )
          v13 = v14 + 1;
        else
          v13 = &pszPath;
      }
      if ( v13 )
      {
        v11 = 0;
        if ( !_wcsnicmp(v13, L"DavWWWRoot", 0xAuLL) )
          v11 = !v13[10] || v13[10] == 92;
      }
      goto LABEL_12;
    }
    v16 = -2147467263;
  }
  if ( v16 >= 0 )
  {
LABEL_12:
    if ( PathIsUNCW(v7) )
    {
      LOBYTE(v10) = v11;
      v15 = CNetFolder::_ParseUNCName(
              (CNetFolder *)((char *)v9 - 48),
              a2,
              (struct IBindCtx *)a3,
              v7,
              (const unsigned __int16 *)v20,
              v10,
              a6,
              a7);
    }
    else if ( PathIsURLW(v7) )
    {
      v15 = CNetFolder::_ParseUrlName((CNetFolder *)((char *)v9 - 48), a2, (struct IBindCtx *)a3, v7, a6, a7);
    }
    else
    {
      v15 = CNetFolder::_ParseSpecialWithBindCtx(v19, v7, (struct IBindCtx *)a3, a6);
    }
    v16 = v15;
  }
LABEL_15:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &Shell32_NetFolder_ParseDisplayName_Stop, v7);
  return (unsigned int)v16;
}
