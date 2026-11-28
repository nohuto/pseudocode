/*
 * XREFs of ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x180149280
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180148290 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Create @ 0x180070A30 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800E0E70 (DPA_InsertPtr.c)
 *     DPA_Destroy @ 0x180108AB0 (DPA_Destroy.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x180146C4C (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x18014818C (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x180148628 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1801486E4 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x180148AA4 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z @ 0x18014A770 (-_FreeDPAPtrs@CAutoComplete@@KAXPEAU_DPA@@@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18014AFEC (-Release@CACString@@QEAAKXZ.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 */

void __fastcall CAutoComplete::_OnSearchComplete(CAutoComplete *this, struct SearchResults *lpMem, struct _DPA *a3)
{
  int v6; // esi
  __int64 v7; // r8
  struct _DPA *v8; // rcx
  struct _DPA *v9; // rcx
  struct _DPA *v10; // rcx
  _WORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  const unsigned __int16 *v14; // rdx
  HWND v15; // rcx
  struct CACString *ACString; // rax
  CACString *v17; // rdi
  bool v18; // zf
  HDPA v19; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(this, &ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Start, *((_QWORD *)this + 153));
  if ( lpMem )
  {
    v6 = *(_DWORD *)lpMem;
    CZeroInitNew::operator delete(lpMem);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  CAutoComplete::_FreeDPAPtrs(*((struct _DPA **)this + 149));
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
    if ( !v11 || *v11 != 1 || (v18 = v11[1] == 0, v12 = 1, !v18) )
      v12 = 0;
    *((_DWORD *)this + 311) &= ~0x10u;
    if ( !v12 && (*((_BYTE *)this + 1248) & 4) != 0 )
    {
      if ( *((_QWORD *)this + 149) || (v19 = g_pfn_DPA_Create(50), (*((_QWORD *)this + 149) = v19) != 0LL) )
      {
        ACString = CreateACString((WCHAR *)&pszPath, 0, 0);
        v17 = ACString;
        if ( ACString )
        {
          if ( DPA_InsertPtr(*((HDPA *)this + 149), 0x7FFFFFFF, ACString) == -1 )
            CACString::Release(v17);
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
      CAutoComplete::_UpdateCompletion(this, v14, v7, 1);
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
    Template_z(v15, &ShellTraceId_Browseui_AutoComplete_OnSearchComplete_Stop, *((_QWORD *)this + 153));
}
