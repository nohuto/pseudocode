/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x1800F003C (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004E008 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1800EFEFC (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1800F04C0 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x1800F061C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x1800F0B80 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800F1040 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18040BB60 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18040BC30 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        __int16 a4,
        unsigned int a5)
{
  int v5; // r12d
  char v10; // al
  int v11; // r13d
  CACLIShellFolder *v12; // rcx
  __int64 (*v13)(void); // rax
  int v14; // eax
  struct _DPA *v15; // rsi
  int v16; // ebx
  WCHAR *v17; // rdi
  DWORD v18; // eax
  CACBackgroundJob *v19; // rcx
  WCHAR *v20; // rdx
  int v21; // r8d
  unsigned int v22; // r9d
  __int64 v23; // rcx
  CACLIShellFolder *v24; // rcx
  __int64 (__fastcall *v25)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  int v26; // eax
  __int64 v27; // rdx
  char *v28; // r8
  WCHAR v29; // ax
  const WCHAR *v30; // rbx
  CACBackgroundJob *v31; // rcx
  UINT v32; // ebx
  _DWORD *v33; // rax
  struct _DPA *v34; // rcx
  struct IUnknown *v35; // rcx
  WCHAR *v36; // rcx
  const WCHAR *i; // rcx
  PWSTR v38; // rax
  HDPA v39; // rbx
  UINT v40; // eax
  unsigned int v41; // [rsp+30h] [rbp-D0h] BYREF
  int nChar; // [rsp+34h] [rbp-CCh]
  int v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h]
  __int64 v46; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v48; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD pcchPath; // [rsp+68h] [rbp-98h] BYREF
  WCHAR pszPath[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( !a2 )
    return;
  v5 = 0;
  if ( *a2 != 1 || (v45 = 1LL, a2[1]) )
    v45 = 0LL;
  if ( (a4 & 8) == 0 || (v44 = 1LL, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v44 = 0LL;
  if ( (a4 & 2) == 0 || (v46 = 1LL, (a4 & 1) != 0) )
    v46 = 0LL;
  v10 = a4;
  v11 = a4 & 0x100;
  v43 = v10 & 0x80;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v35 = (struct IUnknown *)*((_QWORD *)this + 3);
    if ( v35 )
      IUnknown_SetIDList(v35, a3);
  }
  v12 = (CACLIShellFolder *)*((_QWORD *)this + 1);
  v13 = *(__int64 (**)(void))(*(_QWORD *)v12 + 40LL);
  if ( (char *)v13 == (char *)CACLIShellFolder::Reset )
    v14 = CACLIShellFolder::Reset(v12);
  else
    v14 = v13();
  if ( v14 < 0 )
  {
    v39 = g_pfn_DPA_Create(1);
    if ( !v39 )
      return;
    v40 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v40 )
    {
      if ( PostMessageW(*(HWND *)this, v40, 0LL, (LPARAM)v39) )
        return;
    }
    v34 = v39;
LABEL_97:
    g_pfn_DPA_DestroyCallback(v34, CAutoComplete::_DPADestroyCallback, 0LL);
    return;
  }
  v15 = g_pfn_DPA_Create(50);
  if ( !v15 )
    return;
  v41 = 0;
  CACBackgroundJob::_DoExpand(this, a2);
  v16 = lstrlenW(a2);
  nChar = v16;
  v17 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
  if ( !v17 )
    goto LABEL_53;
  v18 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
  while ( v18 == 258 && (v41 & 1) == 0 && !v5 )
  {
    v23 = *((_QWORD *)this + 2);
    if ( v23 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v23 + 56LL))(
             v23,
             v17,
             2084LL,
             &v48);
    }
    else
    {
      v24 = (CACLIShellFolder *)*((_QWORD *)this + 1);
      v25 = *(__int64 (__fastcall **)(CACLIShellFolder *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v24 + 24LL);
      if ( v25 == CACLIShellFolder::Next )
        v26 = CACLIShellFolder::Next(v24, 1u, (unsigned __int16 **)&pv, &v49);
      else
        v26 = v25(v24, 1u, (unsigned __int16 **)&pv, &v49);
      v5 = v26;
      if ( v26 )
        goto LABEL_30;
      v27 = 2084LL;
      v28 = (char *)((_BYTE *)pv - (_BYTE *)v17);
      v36 = v17;
      v5 = 0;
      do
      {
        if ( v27 == -2147481562 )
          break;
        v29 = *(WCHAR *)((char *)v36 + (_QWORD)v28);
        if ( !v29 )
          break;
        *v36++ = v29;
        --v27;
      }
      while ( v27 );
      if ( !v27 )
      {
        --v36;
        v5 = -2147024774;
      }
      *v36 = 0;
      if ( v5 < 0 )
        *v17 = 0;
      v48 = 0;
      CoTaskMemFree(pv);
    }
    if ( v5 )
      goto LABEL_30;
    if ( v45 || v11 || !StrCmpNIW(v17, a2, v16) && (!v44 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v17)) )
    {
      v20 = v17;
      goto LABEL_27;
    }
    if ( !v46 )
    {
      v30 = v17;
      if ( !StrCmpNW(v17, L"http://", 7) )
        v30 = v17 + 7;
      if ( !StrCmpNW(v17, L"https://", 8) || !StrCmpNW(v17, L"file:///", 8) )
        v30 += 8;
      if ( v30 != v17
        && !StrCmpNIW(v30, a2, nChar)
        && (!v44 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v30)) )
      {
        if ( StrCmpNICW(v17, L"file:///", 8) )
        {
          v21 = v30 - v17;
          goto LABEL_82;
        }
        pcchPath = 260;
        if ( PathCreateFromUrlW(v17, pszPath, &pcchPath, 0) >= 0 )
        {
          v20 = pszPath;
LABEL_27:
          v21 = 0;
          goto LABEL_28;
        }
      }
      if ( !StrCmpNW(v30, L"www.", 4) && !StrCmpNIW(v30 + 4, a2, nChar) )
        CACBackgroundJob::_AddToList(v19, v17, ((char *)v30 - (char *)v17 + 8) >> 1, v48, v15, &v41);
    }
    if ( !v43 )
      goto LABEL_30;
    if ( *a2 == 34 )
    {
      v21 = 1;
LABEL_82:
      v20 = v17;
LABEL_28:
      v22 = v48;
LABEL_29:
      CACBackgroundJob::_AddToList(v19, v20, v21, v22, v15, &v41);
      goto LABEL_30;
    }
    for ( i = v17; ; i = v38 + 1 )
    {
      v38 = StrStrIW(i, a2);
      if ( !v38 )
        break;
      v19 = (CACBackgroundJob *)*(v38 - 1);
      LOWORD(v19) = (_WORD)v19 - 32;
      if ( ((unsigned __int16)v19 & 0xFFFD) == 0 )
      {
        v20 = v17;
        v22 = v48 + 1;
        v21 = 0;
        goto LABEL_29;
      }
    }
LABEL_30:
    v18 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
    v16 = nChar;
  }
  LocalFree(v17);
LABEL_53:
  if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
  {
    g_pfn_DPA_DestroyCallback(v15, CAutoComplete::_DPADestroyCallback, 0LL);
    ResetEvent(*((HANDLE *)this + 4));
    return;
  }
  CACBackgroundJob::_MungeACList(v31, v15);
  v32 = RegisterWindowMessageA("AC_SearchComplete");
  if ( !v32 )
    goto LABEL_59;
  v33 = DirectUI::HAllocAndZero((DirectUI *)8);
  if ( v33 )
  {
    *v33 = v41;
    v33[1] = a5;
  }
  if ( !PostMessageW(*(HWND *)this, v32, (WPARAM)v33, (LPARAM)v15) )
  {
LABEL_59:
    v34 = v15;
    goto LABEL_97;
  }
}
