/*
 * XREFs of ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F37D0
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F3AB0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800F3DE0 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180076290 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     GetUrlSchemeW @ 0x1800813F0 (GetUrlSchemeW.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     DPA_Sort @ 0x1800BC0B0 (DPA_Sort.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F2188 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ @ 0x1800F2240 (-_IsAutoAppendEnabled@CAutoComplete@@IEAAHXZ.c)
 *     ?_UpdateScrollbar@CAutoComplete@@IEAAXXZ @ 0x1800F2FA4 (-_UpdateScrollbar@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1800F36CC (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1800FB884 (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_AppendNext@CAutoComplete@@IEAAHH@Z @ 0x180334C90 (-_AppendNext@CAutoComplete@@IEAAHH@Z.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x18040DFD8 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x18040E0BC (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?Init@CACWordBreaker@@QEAAJXZ @ 0x18040E340 (-Init@CACWordBreaker@@QEAAJXZ.c)
 *     ?Release@CACWordBreaker@@UEAAKXZ @ 0x18040E4B0 (-Release@CACWordBreaker@@UEAAKXZ.c)
 *     DPA_Clone @ 0x1804B4D80 (DPA_Clone.c)
 */

void __fastcall CAutoComplete::_UpdateCompletion(CAutoComplete *this, const unsigned __int16 *a2, __int64 a3, int a4)
{
  int v4; // ebp
  int v7; // edi
  int v8; // esi
  int cchCount2; // r15d
  int v10; // r13d
  int v11; // ecx
  int v12; // r12d
  struct _DPA *v13; // rcx
  HDPA v14; // rax
  int v15; // edi
  int *Ptr; // rax
  void *v17; // rsi
  const WCHAR *v18; // rbp
  LCID ThreadLocale; // eax
  int v20; // eax
  int v21; // r15d
  _DWORD *v22; // rax
  struct _DPA *v23; // rcx
  INT_PTR v24; // rdx
  int *v25; // rax
  int v26; // ecx
  HWND v27; // rcx
  int v28; // eax
  __int64 v29; // rcx
  struct _DPA *v30; // rcx
  HDPA v31; // rax
  struct _DPA *v32; // rcx
  HDPA v33; // rax
  struct CACWordBreaker *v34; // rax
  struct CACWordBreaker *v35; // rdi
  int v36; // esi
  PVOID v37; // rbp
  int v38; // eax
  int i; // edi
  struct _DPA *v40; // rcx
  INT_PTR v41; // rdx
  PVOID v42; // rax
  int v43; // eax
  int lParam; // [rsp+30h] [rbp-48h] BYREF
  int lParam_4; // [rsp+34h] [rbp-44h] BYREF

  lParam = a4;
  v4 = a4;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z((__int64)this, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Start, a2);
  v7 = -1;
  v8 = -1;
  cchCount2 = lstrlenW(a2);
  if ( *a2 != 1 || (v10 = 1, a2[1]) )
    v10 = 0;
  v11 = *((_DWORD *)this + 312);
  v12 = v11 & 0x100;
  lParam_4 = v12;
  if ( (v10 || (v11 & 0x100) != 0) && **((_DWORD **)this + 149) )
  {
    v30 = (struct _DPA *)*((_QWORD *)this + 152);
    v21 = 0;
    if ( v30 )
    {
      DPA_Destroy(v30);
      *((_QWORD *)this + 152) = 0LL;
    }
    v31 = DPA_Clone(*((const HDPA *)this + 149), 0LL);
    *((_QWORD *)this + 152) = v31;
    if ( v31 )
    {
LABEL_62:
      v8 = *(_DWORD *)v31 - 1;
LABEL_20:
      v7 = (v8 != -1) - 1;
    }
  }
  else
  {
    if ( (v11 & 0x80u) == 0 )
    {
      v13 = (struct _DPA *)*((_QWORD *)this + 152);
      if ( v13 )
      {
        DPA_Destroy(v13);
        *((_QWORD *)this + 152) = 0LL;
      }
      v14 = g_pfn_DPA_Create(50);
      *((_QWORD *)this + 152) = v14;
      if ( !v14 )
      {
        v21 = 0;
        goto LABEL_21;
      }
      v15 = 0;
      if ( **((int **)this + 149) > 0 )
      {
        do
        {
          Ptr = (int *)g_pfn_DPA_GetPtr(*((HDPA *)this + 149), v15);
          v17 = Ptr;
          if ( Ptr )
          {
            v18 = (const WCHAR *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]);
            ThreadLocale = GetThreadLocale();
            v20 = CompareStringW(ThreadLocale, 0x10001001u, v18, cchCount2, a2, cchCount2);
            if ( !v20 )
              v20 = CompareStringW(0x800u, 0x10001001u, v18, cchCount2, a2, cchCount2);
            if ( v20 == 2 )
              DPA_InsertPtr(*((HDPA *)this + 152), 0x7FFFFFFF, v17);
          }
          ++v15;
        }
        while ( v15 < **((_DWORD **)this + 149) );
        v12 = lParam_4;
        v4 = lParam;
      }
      v8 = **((_DWORD **)this + 152) - 1;
      v21 = 0;
      goto LABEL_20;
    }
    v32 = (struct _DPA *)*((_QWORD *)this + 150);
    v21 = 0;
    if ( v32 )
    {
      DPA_Destroy(v32);
      *((_QWORD *)this + 150) = 0LL;
    }
    v33 = g_pfn_DPA_Create(50);
    *((_QWORD *)this + 150) = v33;
    if ( v33 )
    {
      v34 = (struct CACWordBreaker *)DirectUI::HAllocAndZero((DirectUI *)0x28);
      v35 = v34;
      if ( v34 )
      {
        *((_DWORD *)v34 + 2) = 1;
        *(_QWORD *)v34 = &CACWordBreaker::`vftable';
        *((_QWORD *)v34 + 2) = 0LL;
        *((_QWORD *)v34 + 3) = 0LL;
        *((_DWORD *)v34 + 8) = 0;
      }
      else
      {
        v35 = 0LL;
      }
      if ( v35 )
      {
        if ( (int)CACWordBreaker::Init(v35) >= 0 && (int)CACWordBreaker::BreakText(v35, a2) >= 0 )
        {
          v36 = 0;
          if ( **((int **)this + 149) > 0 )
          {
            do
            {
              v37 = g_pfn_DPA_GetPtr(*((HDPA *)this + 149), v36);
              if ( CACString::CompareAllWords((CACString *)v37, a2, v35) )
                DPA_InsertPtr(*((HDPA *)this + 150), 0x7FFFFFFF, v37);
              ++v36;
            }
            while ( v36 < **((_DWORD **)this + 149) );
            v4 = lParam;
          }
        }
        CACWordBreaker::Release(v35);
      }
      v31 = (HDPA)*((_QWORD *)this + 150);
      goto LABEL_62;
    }
  }
LABEL_21:
  if ( (*((_BYTE *)this + 1244) & 0x10) != 0
    && *a2
    && a2[1] != 58
    && *a2 != 92
    && a2[1] != 92
    && (unsigned int)GetUrlSchemeW(a2) + 1 <= 1
    && (*a2 != 119 || a2[1] != 119 || a2[2] != 119) )
  {
    v21 = 1;
  }
  *((_DWORD *)this + 311) &= ~0x20u;
  *((_DWORD *)this + 311) |= 32 * v21;
  *((_DWORD *)this + 309) = v21 + v8;
  *((_DWORD *)this + 308) = v7;
  if ( v21 )
  {
    v38 = v7;
    if ( v7 == -1 )
      v38 = 0;
    *((_DWORD *)this + 308) = v38;
  }
  v22 = (_DWORD *)*((_QWORD *)this + 151);
  if ( v22 && v7 != -1 )
  {
    *v22 = 0;
    for ( i = 0; i <= *((_DWORD *)this + 309) - *((_DWORD *)this + 308); ++i )
    {
      v40 = (struct _DPA *)*((_QWORD *)this + 150);
      if ( v40 )
      {
        v41 = i;
      }
      else
      {
        v40 = (struct _DPA *)*((_QWORD *)this + 149);
        v41 = i + *((_DWORD *)this + 308);
      }
      v42 = g_pfn_DPA_GetPtr(v40, v41);
      DPA_InsertPtr(*((HDPA *)this + 151), i, v42);
    }
    g_pfn_DPA_Sort(*((HDPA *)this + 151), CAutoComplete::_DPACompareSortIndex, 0LL);
  }
  if ( (*((_BYTE *)this + 1248) & 1) != 0 )
  {
    v23 = (struct _DPA *)*((_QWORD *)this + 150);
    if ( v23 )
    {
      v24 = 0LL;
    }
    else
    {
      v23 = (struct _DPA *)*((_QWORD *)this + 152);
      if ( !v23 )
        goto LABEL_38;
      v24 = *((int *)this + 308);
    }
    v25 = (int *)g_pfn_DPA_GetPtr(v23, v24);
    if ( v25 )
    {
      v26 = *((_DWORD *)this + 308);
      if ( v26 != -1
        && (v26 != *((_DWORD *)this + 309)
         || CACString::_StrCmpLocaleW(
              (CACString *)v25[2],
              0x1001u,
              (const unsigned __int16 *)(*((_QWORD *)v25 + 2) + 2LL * v25[2]),
              -1,
              a2,
              -1)) )
      {
        v27 = (HWND)*((_QWORD *)this + 160);
        if ( v27 )
          SendMessageW(v27, 0x102Fu, *((_DWORD *)this + 309) - *((_DWORD *)this + 308) + 1, 0LL);
        CAutoComplete::_ShowDropDown(this);
        CAutoComplete::_UpdateScrollbar(this);
        goto LABEL_35;
      }
    }
LABEL_38:
    CAutoComplete::_HideDropDown(this);
  }
LABEL_35:
  LOBYTE(v28) = CAutoComplete::_IsAutoAppendEnabled(this);
  if ( !v28 || !v4 || *((_DWORD *)this + 308) == -1 || v10 || v12 )
    goto LABEL_36;
  SendMessageW(*((HWND *)this + 140), 0xB0u, (WPARAM)&lParam_4, (LPARAM)&lParam);
  v43 = lstrlenW(a2);
  if ( lParam_4 != lParam || lParam_4 == v43 )
  {
    *((_DWORD *)this + 310) = -1;
    CAutoComplete::_AppendNext(this, 1);
LABEL_36:
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0z(v29, (__int64)&ShellTraceId_Browseui_AutoComplete_UpdateCompletion_Stop, a2);
  }
}
