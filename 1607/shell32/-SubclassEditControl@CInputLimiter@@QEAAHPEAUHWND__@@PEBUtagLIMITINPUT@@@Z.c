/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x180187444
 * Callers:
 *     SHLimitInputEditWithFlags @ 0x1801870C0 (SHLimitInputEditWithFlags.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     SetWindowSubclass @ 0x180057B74 (SetWindowSubclass.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

BOOL __fastcall CInputLimiter::SubclassEditControl(DWORD_PTR dwRefData, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  int v6; // eax
  int v7; // eax
  const WCHAR *v8; // rcx
  unsigned int v9; // esi
  char *v10; // rax
  const WCHAR *v12; // rcx
  unsigned int v13; // esi
  char *v14; // rax
  HWND Parent; // rax
  bool v16; // zf
  unsigned int i; // esi
  WCHAR *v18; // rax
  unsigned int StringW; // eax
  const WCHAR *v20; // rcx
  unsigned int v21; // esi
  char *v22; // rax
  __int64 v23; // rax

  if ( !IsWindow(hWnd) )
    return 0;
  *(_QWORD *)(dwRefData + 72) = hWnd;
  v6 = *((_DWORD *)a3 + 1);
  *(_DWORD *)(dwRefData + 4) = v6;
  if ( (v6 & 1) != 0 )
  {
    v7 = *((_DWORD *)a3 + 2);
    *(_DWORD *)(dwRefData + 8) = v7;
    if ( (v7 & 0x60) == 0x60 )
      return 0;
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 8) != 0 )
    *(_QWORD *)(dwRefData + 16) = *((_QWORD *)a3 + 2);
  if ( (*(_BYTE *)(dwRefData + 4) & 2) != 0 )
  {
    if ( (*(_BYTE *)(dwRefData + 8) & 2) != 0 )
    {
      *(_QWORD *)(dwRefData + 24) = *((_QWORD *)a3 + 3);
    }
    else
    {
      v8 = (const WCHAR *)*((_QWORD *)a3 + 3);
      if ( v8 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(dwRefData + 96) |= 2u;
        *(_QWORD *)(dwRefData + 24) = -1LL;
      }
      else
      {
        if ( ((unsigned __int64)v8 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( *(_QWORD *)(dwRefData + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v18 = (WCHAR *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(i, 2uLL));
              *(_QWORD *)(dwRefData + 24) = v18;
              if ( !v18 )
                break;
              StringW = LoadStringW(*(HINSTANCE *)(dwRefData + 16), *((_DWORD *)a3 + 6), v18, i);
              if ( !StringW )
                break;
              if ( StringW < i - 1 )
                goto LABEL_12;
              CZeroInitNew::operator delete(*(void **)(dwRefData + 24));
            }
          }
          return 0;
        }
        v9 = lstrlenW(v8) + 1;
        v10 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v9, 2uLL));
        *(_QWORD *)(dwRefData + 24) = v10;
        if ( !v10 )
          return 0;
        StringCchCopyW(v10, v9, *((char **)a3 + 3));
      }
    }
  }
LABEL_12:
  if ( (*(_BYTE *)(dwRefData + 4) & 0x30) == 0 && (*(_BYTE *)(dwRefData + 8) & 0x10) == 0 )
    return 0;
  if ( (*(_BYTE *)(dwRefData + 4) & 0x10) != 0 )
  {
    v20 = (const WCHAR *)*((_QWORD *)a3 + 4);
    if ( v20 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x10u;
      *(_QWORD *)(dwRefData + 32) = -1LL;
    }
    else if ( ((unsigned __int64)v20 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v21 = lstrlenW(v20) + 1;
      v22 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v21, 2uLL));
      *(_QWORD *)(dwRefData + 32) = v22;
      if ( !v22 )
        return 0;
      StringCchCopyW(v22, v21, *((char **)a3 + 4));
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
        return 0;
      *(_QWORD *)(dwRefData + 32) = v20;
    }
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 0x20) != 0 )
  {
    v12 = (const WCHAR *)*((_QWORD *)a3 + 5);
    if ( v12 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x20u;
      *(_QWORD *)(dwRefData + 40) = -1LL;
    }
    else if ( ((unsigned __int64)v12 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v13 = lstrlenW(v12) + 1;
      v14 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v13, 2uLL));
      *(_QWORD *)(dwRefData + 40) = v14;
      if ( !v14 )
        return 0;
      StringCchCopyW(v14, v13, *((char **)a3 + 5));
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
        return 0;
      *(_QWORD *)(dwRefData + 40) = v12;
    }
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 0x40) != 0 )
  {
    v23 = *((_QWORD *)a3 + 6);
    *(_QWORD *)(dwRefData + 48) = v23;
    if ( v23 == -1 )
      *(_DWORD *)(dwRefData + 96) |= 0x40u;
  }
  if ( *(char *)(dwRefData + 4) < 0 )
    Parent = (HWND)*((_QWORD *)a3 + 7);
  else
    Parent = GetParent(*(HWND *)(dwRefData + 72));
  v16 = *(_DWORD *)(dwRefData + 96) == 0;
  *(_QWORD *)(dwRefData + 56) = Parent;
  if ( !v16 && !IsWindow(*(HWND *)(dwRefData + 56)) )
    return 0;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x100) != 0 )
    *(_DWORD *)(dwRefData + 64) = *((_DWORD *)a3 + 16);
  else
    *(_DWORD *)(dwRefData + 64) = 10000;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x200) != 0 )
    *(_DWORD *)(dwRefData + 68) = *((_DWORD *)a3 + 17);
  else
    *(_DWORD *)(dwRefData + 68) = 500;
  return SetWindowSubclass(hWnd, (SUBCLASSPROC)CInputLimiter::SubclassProc, 0LL, dwRefData);
}
