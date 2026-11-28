/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3488
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F288C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1800F319C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1800F3268 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803375C0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x1803376E0 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Template_z @ 0x180093B80 (Template_z.c)
 *     GetUrlSchemeW @ 0x1800A7080 (GetUrlSchemeW.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F15A8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2788 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F2C1C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x1800F30AC (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1800F33B8 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800F3858 (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800F46A0 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800F6384 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180108914 (__report_rangecheckfailure.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x18040BB60 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x18040BC30 (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  LPCWSTR *v5; // rsi
  char *v6; // r8
  int v7; // ebx
  PWSTR v8; // rax
  LPCWSTR *v9; // r15
  __int64 v10; // rcx
  int v11; // eax
  int v12; // ebp
  int UrlSchemeW; // r13d
  int SpecialPrefixLen; // r14d
  __int64 v15; // r8
  int v16; // r12d
  int v17; // ebx
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // ebp
  unsigned __int64 v21; // rdx
  HWND v22; // rcx
  int v23; // eax
  const unsigned __int16 *v24; // rbx
  int *Ptr; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v28; // [rsp+4Ch] [rbp-10DCh]
  int v29; // [rsp+50h] [rbp-10D8h]
  WCHAR psz2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(
      (__int64)this,
      &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *((const wchar_t **)this + 143));
  v5 = (LPCWSTR *)((char *)this + 1144);
  v6 = (char *)*((_QWORD *)this + 143);
  if ( v6 )
    StringCchCopyW((char *)psz2, 2084LL, v6);
  CAutoComplete::_GetEditText(this);
  if ( *v5 )
    v7 = lstrlenW(*v5);
  else
    v7 = 0;
  v8 = StrStrW(*v5, L"\\\\");
  if ( v8 && v8 != *v5 )
    goto LABEL_63;
  if ( a3 && !v7 && *((_DWORD *)this + 288) >= 2u )
  {
    v7 = 1;
    **v5 = 1;
    *((_WORD *)*v5 + 1) = 0;
  }
  v9 = (LPCWSTR *)((char *)this + 1224);
  if ( !*((_QWORD *)this + 153) || !*v5 || StrCmpIW(*v5, psz2) )
  {
    v10 = *((_QWORD *)this + 160);
    if ( v10 )
    {
      v11 = SendMessageW((HWND)v10, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
      if ( v11 != -1 )
      {
        v22 = (HWND)*((_QWORD *)this + 160);
        v29 = 15;
        v28 = 0;
        SendMessageW(v22, 0x102Bu, v11, (LPARAM)&lParam);
      }
    }
    if ( v7 )
    {
      if ( *v9 )
        v12 = lstrlenW(*v9);
      else
        v12 = 0;
      UrlSchemeW = 0;
      if ( (*((_BYTE *)this + 1248) & 8) != 0 )
        SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v5);
      else
        SpecialPrefixLen = 0;
      if ( !v12
        || (*((_BYTE *)this + 1244) & 2) != 0
        || SpecialPrefixLen > 0 && SpecialPrefixLen < v7 && (unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v9)
        || StrCmpNIW(*v9, *v5, v12)
        || StrChrIW(&(*v5)[v12], 0x5Cu)
        || StrChrIW(&(*v5)[v12], 0x2Fu) && (UrlSchemeW = GetUrlSchemeW(*v5), UrlSchemeW == 1) )
      {
        v16 = *((_DWORD *)this + 311) & 2;
        v17 = v7 - 1;
        if ( (int)StringCchCopyW((char *)psz2, 2084LL, (char *)*v5) >= 0 )
        {
          if ( v17 > 0 )
          {
            v19 = v17;
            v10 = UrlSchemeW;
            v18 = 47LL;
            if ( !v16 )
              v12 = SpecialPrefixLen;
            v20 = v12 + 1;
            do
            {
              if ( psz2[v19] == 92 || psz2[v19] == 47 && UrlSchemeW == 1LL )
                break;
              if ( v19 < v20 )
                break;
              --v17;
              --v19;
            }
            while ( v17 > 0 );
          }
          v21 = 2LL * (v17 + 1);
          if ( v21 >= 0x1048 )
            _report_rangecheckfailure(v10, v21, 0LL, v18);
          psz2[v17 + 1] = 0;
          if ( (unsigned int)CAutoComplete::_StartSearch(this, psz2) )
            SetStr((unsigned __int16 **)this + 153, psz2);
        }
      }
      else if ( *((_QWORD *)this + 149) )
      {
        CAutoComplete::_UpdateCompletion(this, *v5, v15, a2);
      }
      goto LABEL_28;
    }
    if ( !*v5 )
      goto LABEL_28;
    CAutoComplete::_StopSearch((unsigned __int16 **)this);
    if ( *v5 )
    {
      SetStr((unsigned __int16 **)this + 143, 0LL);
      *((_DWORD *)this + 288) = 0;
    }
LABEL_63:
    CAutoComplete::_HideDropDown(this);
    goto LABEL_28;
  }
  v10 = *((_QWORD *)this + 159);
  if ( !v10 || !IsWindowVisible((HWND)v10) )
  {
    v23 = *((_DWORD *)this + 308);
    if ( v23 != -1 && (*((_BYTE *)this + 1248) & 1) != 0 )
    {
      v10 = *((_QWORD *)this + 149);
      if ( v10 )
      {
        if ( *((_DWORD *)this + 309) != v23
          || (v24 = *v5,
              Ptr = (int *)g_pfn_DPA_GetPtr((HDPA)v10, *((int *)this + 308)),
              CACString::_StrCmpLocaleW(
                (CACString *)Ptr[2],
                0x1001u,
                (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                -1,
                v24,
                -1)) )
        {
          CAutoComplete::_ShowDropDown(this);
        }
      }
    }
  }
LABEL_28:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v10, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v5);
}
