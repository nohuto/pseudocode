/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x18014552C
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180145998 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FEE34 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1801453E8 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180145A7C (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x180145BCC (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?Reset@CACLMulti@@UEAAJXZ @ 0x180145E20 (-Reset@CACLMulti@@UEAAJXZ.c)
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180145ED0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x18014A770 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18018AF24 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18018AFA4 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        PCWSTR psz2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        unsigned int a5)
{
  int v8; // r13d
  int v9; // r12d
  unsigned int v10; // r15d
  int v11; // ebx
  unsigned int v12; // r15d
  CACLMulti *v13; // rcx
  __int64 (*v14)(void); // rax
  int v15; // eax
  struct _DPA *v16; // rsi
  WCHAR *v17; // rdi
  void *v18; // rcx
  __int64 v19; // rcx
  CACLMulti *v20; // rcx
  __int64 (__fastcall *v21)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *); // rax
  int v22; // eax
  int v23; // ebx
  char *v24; // r8
  __int64 v25; // rdx
  WCHAR *v26; // rcx
  WCHAR v27; // ax
  CACBackgroundJob *v28; // rcx
  const WCHAR *v29; // r15
  int v30; // r12d
  const WCHAR *v31; // rbx
  CACBackgroundJob *v32; // rcx
  UINT v33; // ebx
  _DWORD *v34; // rax
  WCHAR *v35; // rdx
  int v36; // r8d
  unsigned int v37; // r9d
  struct IUnknown *v38; // rcx
  const WCHAR *i; // rcx
  PWSTR v40; // rax
  struct _DPA *v41; // rcx
  HDPA v42; // rbx
  UINT v43; // eax
  unsigned int v44; // [rsp+30h] [rbp-D0h] BYREF
  int v45; // [rsp+34h] [rbp-CCh]
  int v46; // [rsp+38h] [rbp-C8h]
  int nChar; // [rsp+3Ch] [rbp-C4h]
  LPCWSTR lpString; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  __int64 v50; // [rsp+50h] [rbp-B0h]
  __int64 v51; // [rsp+58h] [rbp-A8h]
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v54; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD pcchPath[4]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPath[264]; // [rsp+80h] [rbp-80h] BYREF

  if ( !psz2 )
    return;
  lpString = psz2;
  if ( *psz2 != 1 || (v46 = 1, psz2[1]) )
    v46 = 0;
  if ( (a4 & 8) == 0 || (v8 = 1, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(psz2)) )
    v8 = 0;
  if ( (a4 & 2) == 0 || (v9 = 1, (a4 & 1) != 0) )
    v9 = 0;
  v10 = (unsigned __int8)a4;
  v11 = (a4 >> 8) & 1;
  v12 = v10 >> 7;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v38 = (struct IUnknown *)*((_QWORD *)this + 3);
    if ( v38 )
      IUnknown_SetIDList(v38, a3);
  }
  v13 = (CACLMulti *)*((_QWORD *)this + 1);
  v14 = *(__int64 (**)(void))(*(_QWORD *)v13 + 40LL);
  if ( (char *)v14 == (char *)CACLMulti::Reset )
    v15 = CACLMulti::Reset(v13);
  else
    v15 = v14();
  if ( v15 < 0 )
  {
    v42 = g_pfn_DPA_Create(1);
    if ( !v42 )
      return;
    v43 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v43 )
    {
      if ( PostMessageW(*(HWND *)this, v43, 0LL, (LPARAM)v42) )
        return;
    }
    v41 = v42;
LABEL_97:
    CAutoComplete::_FreeDPAPtrs(v41);
    return;
  }
  v16 = g_pfn_DPA_Create(50);
  if ( v16 )
  {
    v44 = 0;
    CACBackgroundJob::_DoExpand(this, lpString);
    nChar = lstrlenW(lpString);
    v17 = (WCHAR *)LocalAlloc(0x40u, 0x1048uLL);
    if ( v17 )
    {
      v18 = (void *)*((_QWORD *)this + 4);
      v45 = 0;
      if ( WaitForSingleObject(v18, 0) == 258 )
      {
        v49 = v11;
        v50 = v9;
        v51 = v12;
        do
        {
          if ( (v44 & 1) != 0 || v45 )
            break;
          v19 = *((_QWORD *)this + 2);
          if ( v19 )
          {
            v23 = (*(__int64 (__fastcall **)(__int64, WCHAR *, __int64, unsigned int *))(*(_QWORD *)v19 + 56LL))(
                    v19,
                    v17,
                    2084LL,
                    &v53);
            v45 = v23;
          }
          else
          {
            v20 = (CACLMulti *)*((_QWORD *)this + 1);
            v21 = *(__int64 (__fastcall **)(CACLMulti *__hidden, unsigned int, unsigned __int16 **, unsigned int *))(*(_QWORD *)v20 + 24LL);
            if ( v21 == CACLMulti::Next )
            {
              v22 = CACLMulti::Next(v20, 1u, (unsigned __int16 **)&pv, &v54);
            }
            else if ( v21 == CACLIShellFolder::Next )
            {
              v22 = CACLIShellFolder::Next(v20, 1u, (unsigned __int16 **)&pv, &v54);
            }
            else
            {
              v22 = v21(v20, 1u, (unsigned __int16 **)&pv, &v54);
            }
            v45 = v22;
            if ( v22 )
              continue;
            v23 = 0;
            v45 = 0;
            v24 = (char *)((_BYTE *)pv - (_BYTE *)v17);
            v25 = 2084LL;
            v26 = v17;
            do
            {
              if ( v25 == -2147481562 )
                break;
              v27 = *(WCHAR *)((char *)v26 + (_QWORD)v24);
              if ( !v27 )
                break;
              *v26++ = v27;
              --v25;
            }
            while ( v25 );
            if ( !v25 )
            {
              v23 = -2147024774;
              --v26;
              v45 = -2147024774;
            }
            *v26 = 0;
            if ( v23 < 0 )
              *v17 = 0;
            v53 = 0;
            CoTaskMemFree(pv);
          }
          if ( !v23 )
          {
            if ( v46
              || v49
              || (v29 = lpString, v30 = nChar, !StrCmpNIW(v17, lpString, nChar))
              && (!v8 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v17)) )
            {
              v35 = v17;
              goto LABEL_57;
            }
            if ( !v50 )
            {
              v31 = v17;
              if ( !StrCmpNW(v17, L"http://", 7) )
                v31 = v17 + 7;
              if ( !StrCmpNW(v17, L"https://", 8) || !StrCmpNW(v17, L"file:///", 8) )
                v31 += 8;
              if ( v31 != v17
                && !StrCmpNIW(v31, v29, v30)
                && (!v8 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v31)) )
              {
                if ( StrCmpNICW(v17, L"file:///", 8) )
                {
                  v36 = v31 - v17;
LABEL_82:
                  v35 = v17;
                  goto LABEL_58;
                }
                pcchPath[0] = 260;
                if ( PathCreateFromUrlW(v17, pszPath, pcchPath, 0) >= 0 )
                {
                  v35 = pszPath;
LABEL_57:
                  v36 = 0;
LABEL_58:
                  v37 = v53;
LABEL_59:
                  CACBackgroundJob::_AddToList(v28, v35, v36, v37, v16, &v44);
                  continue;
                }
              }
              if ( !StrCmpNW(v31, L"www.", 4) && !StrCmpNIW(v31 + 4, v29, v30) )
                CACBackgroundJob::_AddToList(v28, v17, ((char *)v31 - (char *)v17 + 8) >> 1, v53, v16, &v44);
            }
            if ( v51 )
            {
              if ( *v29 != 34 )
              {
                for ( i = v17; ; i = v40 + 1 )
                {
                  v40 = StrStrIW(i, v29);
                  if ( !v40 )
                    break;
                  v28 = (CACBackgroundJob *)*(v40 - 1);
                  LOWORD(v28) = (_WORD)v28 - 32;
                  if ( ((unsigned __int16)v28 & 0xFFFD) == 0 )
                  {
                    v35 = v17;
                    v37 = v53 + 1;
                    v36 = 0;
                    goto LABEL_59;
                  }
                }
                continue;
              }
              v36 = 1;
              goto LABEL_82;
            }
          }
        }
        while ( WaitForSingleObject(*((HANDLE *)this + 4), 0) == 258 );
      }
      LocalFree(v17);
    }
    if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
    {
      CAutoComplete::_FreeDPAPtrs(v16);
      ResetEvent(*((HANDLE *)this + 4));
      return;
    }
    CACBackgroundJob::_MungeACList(v32, v16);
    v33 = RegisterWindowMessageA("AC_SearchComplete");
    if ( !v33 )
      goto LABEL_92;
    v34 = DirectUI::HAllocAndZero((DirectUI *)8);
    if ( v34 )
    {
      *v34 = v44;
      v34[1] = a5;
    }
    if ( !PostMessageW(*(HWND *)this, v33, (WPARAM)v34, (LPARAM)v16) )
    {
LABEL_92:
      v41 = v16;
      goto LABEL_97;
    }
  }
}
