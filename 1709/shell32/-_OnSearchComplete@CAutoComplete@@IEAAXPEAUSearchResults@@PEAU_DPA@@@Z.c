/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F3AB0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800F335C (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F2FA4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F30A4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F37D0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x180196D54 (-Release@CACString@@QEAAKXZ.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x18040E1A4 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 */

void __fastcall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *lpMem, struct _DPA *a3)
{
  int v6; // esi
  struct _DPA *v7; // rcx
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  struct _DPA *v10; // rcx
  _WORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  const unsigned __int16 *v14; // rdx
  HWND v15; // rcx
  bool v16; // zf
  HDPA v17; // rax
  struct CACString *ACString; // rax
  CACString *v19; // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Start,
      *((const wchar_t **)this + 153));
  if ( lpMem )
  {
    v6 = *(_DWORD *)lpMem;
    CZeroInitNew::operator delete(lpMem);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 149);
  if ( v7 )
    g_pfn_DPA_DestroyCallback(v7, CAutoComplete::_DPADestroyCallback, 0LL);
  *((_QWORD *)this + 149) = a3;
  if ( a3 )
  {
    *((_DWORD *)this + 311) &= ~2u;
    *((_DWORD *)this + 311) |= 2 * (v6 & 1);
    if ( (v6 & 2) != 0 )
    {
      if ( !*((_QWORD *)this + 151) )
        *((_QWORD *)this + 151) = g_pfn_DPA_Create(50);
    }
    else
    {
      v8 = (struct _DPA *)*((_QWORD *)this + 151);
      if ( v8 )
      {
        DPA_Destroy(v8);
        *((_QWORD *)this + 151) = 0LL;
      }
    }
    v9 = (struct _DPA *)*((_QWORD *)this + 150);
    if ( v9 )
    {
      DPA_Destroy(v9);
      *((_QWORD *)this + 150) = 0LL;
    }
    v10 = (struct _DPA *)*((_QWORD *)this + 152);
    if ( v10 )
    {
      DPA_Destroy(v10);
      *((_QWORD *)this + 152) = 0LL;
    }
    v11 = (_WORD *)*((_QWORD *)this + 153);
    if ( !v11 || *v11 != 1 || (v16 = v11[1] == 0, v12 = 1, !v16) )
      v12 = 0;
    *((_DWORD *)this + 311) &= ~0x10u;
    if ( !v12 && (*((_BYTE *)this + 1248) & 4) != 0 )
    {
      if ( *((_QWORD *)this + 149) || (v17 = g_pfn_DPA_Create(50), (*((_QWORD *)this + 149) = v17) != 0LL) )
      {
        ACString = CreateACString(&pszStart, 0, 0);
        v19 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 149), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v19);
          else
            *((_DWORD *)this + 311) |= 0x10u;
        }
      }
    }
  }
  v13 = (_DWORD *)*((_QWORD *)this + 149);
  if ( v13 && *v13 )
  {
    v14 = (const unsigned __int16 *)*((_QWORD *)this + 143);
    if ( v14 && *((_QWORD *)this + 153) )
      CAutoComplete::_UpdateCompletion(this, v14, (__int64)a3, 1);
    v15 = (HWND)*((_QWORD *)this + 159);
    if ( v15 && IsWindowVisible(v15) )
    {
      CAutoComplete::_PositionDropDown((HWND *)this);
      CAutoComplete::_UpdateScrollbar(this);
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
    v15 = (HWND)*((_QWORD *)this + 160);
    if ( v15 )
      SendMessageW(v15, 0x102Fu, 0LL, 0LL);
    *((_DWORD *)this + 308) = -1;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)v15,
      (__int64)&ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Stop,
      *((const wchar_t **)this + 153));
}
