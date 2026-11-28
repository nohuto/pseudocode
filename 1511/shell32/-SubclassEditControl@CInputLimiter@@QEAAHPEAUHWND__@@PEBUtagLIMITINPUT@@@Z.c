/*
 * XREFs of ?SubclassEditControl@CInputLimiter@@QEAAHPEAUHWND__@@PEBUtagLIMITINPUT@@@Z @ 0x1802CB234
 * Callers:
 *     SHLimitInputEditWithFlags @ 0x1802CB8A0 (SHLimitInputEditWithFlags.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SetWindowSubclass @ 0x1800BDAA0 (SetWindowSubclass.c)
 */

BOOL __fastcall CInputLimiter::SubclassEditControl(DWORD_PTR dwRefData, HWND hWnd, const struct tagLIMITINPUT *a3)
{
  int v7; // eax
  int v8; // eax
  const WCHAR *v9; // rcx
  unsigned int i; // esi
  WCHAR *v11; // rax
  unsigned int StringW; // eax
  unsigned int v13; // esi
  char *v14; // rax
  const WCHAR *v15; // rcx
  unsigned int v16; // esi
  char *v17; // rax
  const WCHAR *v18; // rcx
  unsigned int v19; // esi
  char *v20; // rax
  __int64 v21; // rax
  HWND Parent; // rax
  bool v23; // zf

  if ( !IsWindow(hWnd) )
    return 0;
  *(_QWORD *)(dwRefData + 72) = hWnd;
  v7 = *((_DWORD *)a3 + 1);
  *(_DWORD *)(dwRefData + 4) = v7;
  if ( (v7 & 1) != 0 )
  {
    v8 = *((_DWORD *)a3 + 2);
    *(_DWORD *)(dwRefData + 8) = v8;
    if ( (v8 & 0x60) == 0x60 )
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
      v9 = (const WCHAR *)*((_QWORD *)a3 + 3);
      if ( v9 == (const WCHAR *)-1LL )
      {
        *(_DWORD *)(dwRefData + 96) |= 2u;
        *(_QWORD *)(dwRefData + 24) = -1LL;
      }
      else
      {
        if ( ((unsigned __int64)v9 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          if ( *(_QWORD *)(dwRefData + 16) )
          {
            for ( i = 64; ; i *= 2 )
            {
              v11 = (WCHAR *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(i, 2uLL));
              *(_QWORD *)(dwRefData + 24) = v11;
              if ( !v11 )
                break;
              StringW = LoadStringW(*(HINSTANCE *)(dwRefData + 16), *((_DWORD *)a3 + 6), v11, i);
              if ( !StringW )
                break;
              if ( StringW < i - 1 )
                goto LABEL_21;
              CZeroInitNew::operator delete(*(void **)(dwRefData + 24));
            }
          }
          return 0;
        }
        v13 = lstrlenW(v9) + 1;
        v14 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v13, 2uLL));
        *(_QWORD *)(dwRefData + 24) = v14;
        if ( !v14 )
          return 0;
        StringCchCopyW(v14, v13, *((char **)a3 + 3));
      }
    }
  }
LABEL_21:
  if ( (*(_BYTE *)(dwRefData + 4) & 0x30) == 0 && (*(_BYTE *)(dwRefData + 8) & 0x10) == 0 )
    return 0;
  if ( (*(_BYTE *)(dwRefData + 4) & 0x10) != 0 )
  {
    v15 = (const WCHAR *)*((_QWORD *)a3 + 4);
    if ( v15 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x10u;
      *(_QWORD *)(dwRefData + 32) = -1LL;
    }
    else if ( ((unsigned __int64)v15 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v16 = lstrlenW(v15) + 1;
      v17 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v16, 2uLL));
      *(_QWORD *)(dwRefData + 32) = v17;
      if ( !v17 )
        return 0;
      StringCchCopyW(v17, v16, *((char **)a3 + 4));
    }
    else
    {
      if ( !*(_QWORD *)(dwRefData + 16) )
        return 0;
      *(_QWORD *)(dwRefData + 32) = v15;
    }
  }
  if ( (*(_BYTE *)(dwRefData + 4) & 0x20) != 0 )
  {
    v18 = (const WCHAR *)*((_QWORD *)a3 + 5);
    if ( v18 == (const WCHAR *)-1LL )
    {
      *(_DWORD *)(dwRefData + 96) |= 0x20u;
      *(_QWORD *)(dwRefData + 40) = -1LL;
      goto LABEL_38;
    }
    if ( ((unsigned __int64)v18 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v19 = lstrlenW(v18) + 1;
      v20 = (char *)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v19, 2uLL));
      *(_QWORD *)(dwRefData + 40) = v20;
      if ( v20 )
      {
        StringCchCopyW(v20, v19, *((char **)a3 + 5));
        goto LABEL_38;
      }
    }
    else if ( *(_QWORD *)(dwRefData + 16) )
    {
      *(_QWORD *)(dwRefData + 40) = v18;
      goto LABEL_38;
    }
    return 0;
  }
LABEL_38:
  if ( (*(_BYTE *)(dwRefData + 4) & 0x40) != 0 )
  {
    v21 = *((_QWORD *)a3 + 6);
    *(_QWORD *)(dwRefData + 48) = v21;
    if ( v21 == -1 )
      *(_DWORD *)(dwRefData + 96) |= 0x40u;
  }
  if ( *(char *)(dwRefData + 4) >= 0 )
    Parent = GetParent(*(HWND *)(dwRefData + 72));
  else
    Parent = (HWND)*((_QWORD *)a3 + 7);
  v23 = *(_DWORD *)(dwRefData + 96) == 0;
  *(_QWORD *)(dwRefData + 56) = Parent;
  if ( !v23 && !IsWindow(Parent) )
    return 0;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x100) != 0 )
    *(_DWORD *)(dwRefData + 64) = *((_DWORD *)a3 + 16);
  else
    *(_DWORD *)(dwRefData + 64) = 10000;
  if ( (*(_DWORD *)(dwRefData + 4) & 0x200) != 0 )
    *(_DWORD *)(dwRefData + 68) = *((_DWORD *)a3 + 17);
  else
    *(_DWORD *)(dwRefData + 68) = 500;
  return SetWindowSubclass(hWnd, CInputLimiter::SubclassProc, 0LL, dwRefData);
}
