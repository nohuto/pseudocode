/*
 * XREFs of ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x1800B918C
 * Callers:
 *     ?FilterByText@CDefView@@UEAAJPEBG0@Z @ 0x1800B4040 (-FilterByText@CDefView@@UEAAJPEBG0@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnClearFilterPreview@CDefView@@UEAAJI@Z @ 0x180283930 (-OnClearFilterPreview@CDefView@@UEAAJI@Z.c)
 *     ?OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z @ 0x180283BC0 (-OnFilterChanged@CDefView@@UEAAJIAEBU_tagpropertykey@@PEAUIFilterCondition@@@Z.c)
 * Callees:
 *     GetSearchDepth @ 0x18008956C (GetSearchDepth.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800B424C (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     IsExplorerBrowser @ 0x18015CFE4 (IsExplorerBrowser.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?GetSearchOptionValue@@YAHK@Z @ 0x180281304 (-GetSearchOptionValue@@YAHK@Z.c)
 *     ?_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18028A7E4 (-_FilterItems@CDefView@@AEAAXHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804F3328 (GetKnownFolderMatchForSQM.c)
 *     IsAQSFilter @ 0x1804F34B4 (IsAQSFilter.c)
 */

void __fastcall CDefView::_OnDelayedFilterContents(CDefView *this, int a2)
{
  const WCHAR *v3; // rdx
  const WCHAR *v4; // r8
  int KnownFolderMatchForSQM; // eax
  __int64 v6; // rcx
  int SearchOptionValue; // eax
  IUnknown *v8; // rcx
  int SearchDepth; // eax
  INT v10; // ecx
  INT v11[4]; // [rsp+28h] [rbp-39h] BYREF
  _DWORD v12[28]; // [rsp+38h] [rbp-29h] BYREF

  if ( !*((_QWORD *)this + 112) && (!*((_DWORD *)this + 218) || a2) )
  {
    KillTimer(*((HWND *)this + 79), 5uLL);
    v3 = &pszPath;
    v4 = &pszPath;
    if ( *((_QWORD *)this + 136) )
      v4 = (const WCHAR *)*((_QWORD *)this + 136);
    if ( *((_QWORD *)this + 135) )
      v3 = (const WCHAR *)*((_QWORD *)this + 135);
    CDefView::_SetTextFilter((__int64)this, v3, v4, 0);
    if ( *((_DWORD *)this + 220) )
    {
      if ( !*((_DWORD *)this + 218) )
      {
        memset_0(v12, 0, sizeof(v12));
        KnownFolderMatchForSQM = GetKnownFolderMatchForSQM(
                                   *((struct IShellItem **)this + 91),
                                   *((IUnknown **)this + 18));
        v6 = *((_QWORD *)this + 138);
        v12[2] = KnownFolderMatchForSQM;
        v12[10] = *((_DWORD *)this + 112);
        v12[0] = 1;
        v12[6] = 0;
        v12[4] = 1;
        v12[8] = 1;
        v12[14] = IsAQSFilter(v6);
        v12[12] = 1;
        SearchOptionValue = GetSearchOptionValue(2u);
        v8 = (IUnknown *)*((_QWORD *)this + 18);
        v12[18] = SearchOptionValue;
        v12[16] = 1;
        SearchDepth = GetSearchDepth(v8, v11);
        v10 = v11[0];
        v12[20] = 1;
        if ( SearchDepth < 0 )
          v10 = 0;
        v12[22] = v10;
        v12[26] = IsExplorerBrowser(*((_QWORD *)this + 69));
        v12[24] = 1;
        WinSqmAddToStream(0LL, 3387LL, 7LL, v12);
      }
      CDefView::_FilterItems(this, *((unsigned int *)this + 216), *((unsigned int *)this + 220));
      *((_DWORD *)this + 220) = 0;
      *((_DWORD *)this + 216) = 0;
      *((_DWORD *)this + 275) = 0;
    }
  }
}
