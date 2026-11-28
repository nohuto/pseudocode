/*
 * XREFs of ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18005E12C
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005C644 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x18005EA88 (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005EADC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ??1BatchPositionChangesHelper@@QEAA@XZ @ 0x18005EF5C (--1BatchPositionChangesHelper@@QEAA@XZ.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x18005EFA0 (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___ @ 0x1803AFEE8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146__.c)
 */

void __fastcall CListViewHost::_OnWinIniChange(CListViewHost *this, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // eax
  int v7; // eax
  unsigned int v8; // esi
  int v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 31 )
  {
LABEL_12:
    CListViewHost::_UpdateUnderlines(this);
    CListViewHost::_UpdateSelectionMode(this);
    goto LABEL_10;
  }
  if ( !a2 )
  {
    if ( !a3
      || StrCmpICW(a3, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline")
      && StrCmpICW(a3, L"ShellState") )
    {
      goto LABEL_6;
    }
    goto LABEL_12;
  }
LABEL_10:
  if ( ((a2 - 42) & 0xFFFFFFFFFFFFFFFBuLL) == 0 )
  {
    v7 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_9313b8311355fd4ab2aff5354c82d146___(this);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE58,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)(unsigned int)v7,
        v9);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4AD,
        (unsigned int)"shell\\shell32\\listviewhost.cpp",
        (const char *)v8,
        v9);
    }
  }
LABEL_6:
  v6 = *((_DWORD *)this + 246);
  if ( (v6 & 0x20) != 0 && (a2 == 13 || a2 == 24) && (v6 & 4) != 0 )
  {
    LOWORD(v9) = 0;
    v10 = 0LL;
    BatchPositionChangesHelper::SetListViewHost(
      (BatchPositionChangesHelper *)&v9,
      (CListViewHost *)((char *)this + 136),
      0);
    CListViewHost::UpdateIconSpacing((enum FOLDERVIEWMODE *)this);
    BatchPositionChangesHelper::~BatchPositionChangesHelper((BatchPositionChangesHelper *)&v9);
  }
}
