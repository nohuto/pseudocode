/*
 * XREFs of ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x180132C84
 * Callers:
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z @ 0x180132BA0 (-GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x1800C4BA0 (DPA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     IUnknown_SetIDList @ 0x1801080E4 (IUnknown_SetIDList.c)
 *     ?_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z @ 0x180132AC4 (-_Next@CACBackgroundJob@@IEAAJPEAGKPEAK@Z.c)
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180132FE8 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18013314C (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1801331E8 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x180139EB8 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18047DA14 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18047DAF8 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CACBackgroundJob::_Search(
        CACBackgroundJob *this,
        const unsigned __int16 *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v9; // r13d
  int v10; // esi
  unsigned int v11; // r13d
  struct _DPA *v12; // r14
  char *v13; // rdi
  int v14; // ebx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rsi
  CACBackgroundJob *v18; // rcx
  int v19; // r13d
  const WCHAR *v20; // rbx
  DWORD v21; // eax
  CACBackgroundJob *v22; // rcx
  UINT v23; // ebx
  _DWORD *v24; // rax
  WCHAR *v25; // rdx
  int v26; // r8d
  unsigned int v27; // r9d
  struct _DPA *v28; // rcx
  __int64 (__fastcall ***v29)(_QWORD, GUID *, CControlPanelFolder **); // rcx
  const WCHAR *i; // rcx
  PWSTR v31; // rax
  HDPA v32; // rbx
  UINT v33; // eax
  unsigned int v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+38h] [rbp-C8h]
  int nChar; // [rsp+3Ch] [rbp-C4h]
  int v38; // [rsp+40h] [rbp-C0h]
  __int64 v39; // [rsp+48h] [rbp-B8h]
  __int64 v40; // [rsp+50h] [rbp-B0h]
  unsigned int v41; // [rsp+58h] [rbp-A8h] BYREF
  DWORD pcchPath; // [rsp+5Ch] [rbp-A4h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  if ( !a2 )
    return;
  if ( *a2 != 1 || (v35 = 1, a2[1]) )
    v35 = 0;
  if ( (a4 & 8) == 0 || (v41 = 1, !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(a2)) )
    v41 = 0;
  if ( (a4 & 2) == 0 || (v36 = 1, (a4 & 1) != 0) )
    v36 = 0;
  v9 = (unsigned __int8)a4;
  v10 = (a4 >> 8) & 1;
  v11 = v9 >> 7;
  if ( !*((_QWORD *)this + 1) )
    return;
  if ( a3 )
  {
    v29 = (__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))*((_QWORD *)this + 3);
    if ( v29 )
      IUnknown_SetIDList(v29, a3);
  }
  if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 40LL))(*((_QWORD *)this + 1)) < 0 )
  {
    v32 = g_pfn_DPA_Create(1);
    if ( !v32 )
      return;
    v33 = RegisterWindowMessageA("AC_SearchComplete");
    if ( v33 )
    {
      if ( PostMessageW(*(HWND *)this, v33, 0LL, (LPARAM)v32) )
        return;
    }
    v28 = v32;
LABEL_78:
    CAutoComplete::_FreeDPAPtrs(v28);
    return;
  }
  v12 = g_pfn_DPA_Create(50);
  if ( v12 )
  {
    v34 = 0;
    CACBackgroundJob::_DoExpand(this, a2);
    nChar = lstrlenW(a2);
    v13 = (char *)LocalAlloc(0x40u, 0x1048uLL);
    if ( v13 )
    {
      v14 = 0;
      if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) == 258 )
      {
        v16 = v10;
        v17 = (int)v41;
        v39 = v16;
        v40 = v11;
        do
        {
          if ( (v34 & 1) != 0 || v14 )
            break;
          v38 = CACBackgroundJob::_Next(this, v13, v15, &v41);
          if ( !v38 )
          {
            if ( v35
              || v39 != v35
              || (v19 = nChar, !StrCmpNIW((PCWSTR)v13, a2, nChar))
              && (!v17 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen((PCWSTR)v13)) )
            {
              v25 = (WCHAR *)v13;
              goto LABEL_39;
            }
            if ( !v36 )
            {
              v20 = (const WCHAR *)v13;
              if ( !StrCmpNW((PCWSTR)v13, L"http://", 7) )
                v20 = (const WCHAR *)(v13 + 14);
              if ( !StrCmpNW((PCWSTR)v13, L"https://", 8) || !StrCmpNW((PCWSTR)v13, L"file:///", 8) )
                v20 += 8;
              if ( v20 != (const WCHAR *)v13
                && !StrCmpNIW(v20, a2, v19)
                && (!v17 || !(unsigned int)CACBackgroundJob::GetSpecialPrefixLen(v20)) )
              {
                if ( StrCmpNICW((LPCWSTR)v13, L"file:///", 8) )
                {
                  v26 = ((char *)v20 - v13) >> 1;
LABEL_63:
                  v25 = (WCHAR *)v13;
                  goto LABEL_40;
                }
                pcchPath = 260;
                if ( PathCreateFromUrlW((PCWSTR)v13, pszPath, &pcchPath, 0) >= 0 )
                {
                  v25 = pszPath;
LABEL_39:
                  v26 = 0;
LABEL_40:
                  v27 = v41;
LABEL_41:
                  CACBackgroundJob::_AddToList(v18, v25, v26, v27, v12, &v34);
                  goto LABEL_29;
                }
              }
              if ( !StrCmpNW(v20, L"www.", 4) && !StrCmpNIW(v20 + 4, a2, v19) )
                CACBackgroundJob::_AddToList(
                  v18,
                  (const unsigned __int16 *)v13,
                  ((char *)v20 - v13 + 8) >> 1,
                  v41,
                  v12,
                  &v34);
            }
            if ( v40 )
            {
              if ( *a2 != 34 )
              {
                for ( i = (const WCHAR *)v13; ; i = v31 + 1 )
                {
                  v31 = StrStrIW(i, a2);
                  if ( !v31 )
                    break;
                  v18 = (CACBackgroundJob *)*(v31 - 1);
                  LOWORD(v18) = (_WORD)v18 - 32;
                  if ( ((unsigned __int16)v18 & 0xFFFD) == 0 )
                  {
                    v25 = (WCHAR *)v13;
                    v27 = v41 + 1;
                    v26 = 0;
                    goto LABEL_41;
                  }
                }
                goto LABEL_29;
              }
              v26 = 1;
              goto LABEL_63;
            }
          }
LABEL_29:
          v21 = WaitForSingleObject(*((HANDLE *)this + 4), 0);
          v14 = v38;
        }
        while ( v21 == 258 );
      }
      LocalFree(v13);
    }
    if ( WaitForSingleObject(*((HANDLE *)this + 4), 0) != 258 )
    {
      CAutoComplete::_FreeDPAPtrs(v12);
      ResetEvent(*((HANDLE *)this + 4));
      return;
    }
    CACBackgroundJob::_MungeACList(v22, v12);
    v23 = RegisterWindowMessageA("AC_SearchComplete");
    if ( !v23 )
      goto LABEL_45;
    v24 = DirectUI::HAllocAndZero((DirectUI *)8);
    if ( v24 )
    {
      *v24 = v34;
      v24[1] = a5;
    }
    if ( !PostMessageW(*(HWND *)this, v23, (WPARAM)v24, (LPARAM)v12) )
    {
LABEL_45:
      v28 = v12;
      goto LABEL_78;
    }
  }
}
