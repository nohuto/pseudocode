/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18026A63C
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18026AE80 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800B9304 (DefSubclassProc.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x18026A37C (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x18026A3C0 (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18026AA00 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 */

__int64 __fastcall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, WPARAM a3, LPARAM a4)
{
  int v5; // ebx
  HANDLE ClipboardData; // rax
  void *v7; // r15
  HGLOBAL v8; // rsi
  HGLOBAL v9; // rax
  void *v10; // r14
  _WORD *v11; // r12
  _WORD *v12; // rax
  _WORD *v13; // r13
  LONG WindowLongW; // eax
  HWND v15; // rcx
  WPARAM v16; // r8
  int v17; // eax
  unsigned __int16 *v18; // rbx
  _WORD *v19; // rcx
  unsigned __int16 v20; // ax
  WCHAR v21; // dx
  LONG v22; // eax
  HWND v23; // rcx
  int v24; // eax
  int v26; // [rsp+20h] [rbp-B9h]
  int v27; // [rsp+24h] [rbp-B5h]
  unsigned int Size; // [rsp+28h] [rbp-B1h]
  size_t Sizea; // [rsp+28h] [rbp-B1h]
  void *Src; // [rsp+38h] [rbp-A1h]
  LPARAM v34; // [rsp+50h] [rbp-89h] BYREF
  __int64 v35; // [rsp+58h] [rbp-81h] BYREF
  int v36; // [rsp+60h] [rbp-79h]
  __int64 v37; // [rsp+68h] [rbp-71h]
  LPARAM v38; // [rsp+70h] [rbp-69h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v40; // [rsp+88h] [rbp-51h] BYREF
  int v41; // [rsp+90h] [rbp-49h]
  int v42; // [rsp+9Ch] [rbp-3Dh]
  __int64 v43; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
    return 1LL;
  v5 = 0;
  v27 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  if ( ClipboardData )
  {
    Src = GlobalLock(ClipboardData);
    if ( Src )
    {
      Size = GlobalSize(v7);
      if ( Size + 2 < Size )
      {
LABEL_40:
        if ( v7 )
          GlobalUnlock(v7);
        goto LABEL_42;
      }
      v8 = GlobalAlloc(0x42u, Size + 2);
      v9 = GlobalAlloc(0x42u, Size + 2);
      v10 = v9;
      if ( !v8 )
      {
LABEL_37:
        if ( v10 )
          GlobalFree(v10);
        v5 = v27;
        goto LABEL_40;
      }
      if ( v9 )
      {
        v11 = GlobalLock(v8);
        v12 = GlobalLock(v10);
        v13 = v12;
        if ( !v11 )
        {
LABEL_33:
          if ( v13 )
            GlobalUnlock(v10);
          goto LABEL_35;
        }
        if ( !v12 )
          goto LABEL_31;
        v26 = 0;
        memcpy_0(v11, Src, Size);
        v11[(unsigned __int64)Size >> 1] = 0;
        GlobalUnlock(v7);
        v7 = 0LL;
        if ( (*((_BYTE *)this + 96) & 2) != 0 )
        {
          memset_0(&v40, 0, 0x58uLL);
          lParam = *((_QWORD *)this + 9);
          WindowLongW = GetWindowLongW((HWND)lParam, -12);
          v15 = (HWND)*((_QWORD *)this + 7);
          v16 = WindowLongW;
          v17 = *((_DWORD *)this + 24) & 2;
          v40 = v16;
          v42 = v17;
          v41 = 2;
          SendMessageW(v15, 0x4Eu, v16, (LPARAM)&lParam);
          *((_QWORD *)this + 3) = v43;
        }
        v18 = v11;
        if ( *v11 )
        {
          v19 = v13;
          Sizea = (size_t)v13;
          while ( 1 )
          {
            if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
            {
              v20 = (unsigned __int16)CharUpperW((LPWSTR)*v18);
              v19 = (_WORD *)Sizea;
              v21 = v20;
            }
            else
            {
              if ( (*((_BYTE *)this + 8) & 0x40) != 0 )
              {
                v20 = (unsigned __int16)CharLowerW((LPWSTR)*v18);
                v19 = (_WORD *)Sizea;
              }
              else
              {
                v20 = *v18;
              }
              v21 = v20;
            }
            *v19 = v20;
            if ( (unsigned int)CInputLimiter::IsValidChar(this, v21) )
            {
              ++v26;
              v19 = (_WORD *)(Sizea + 2);
              Sizea += 2LL;
            }
            else
            {
              if ( (*((_DWORD *)this + 2) & 0x100) != 0 )
              {
                memset_0(&v35, 0, 0x20uLL);
                v34 = *((_QWORD *)this + 9);
                v22 = GetWindowLongW((HWND)v34, -12);
                v23 = (HWND)*((_QWORD *)this + 7);
                v35 = v22;
                v36 = 3;
                v37 = (unsigned __int16)v11[v27 + v26];
                v38 = a4;
                SendMessageW(v23, 0x4Eu, v22, (LPARAM)&v34);
              }
              ++v27;
              if ( (*((_DWORD *)this + 2) & 0x800) != 0 )
              {
                v24 = 0;
                goto LABEL_28;
              }
              if ( (*((_DWORD *)this + 2) & 0x400) != 0 )
                goto LABEL_27;
              v19 = (_WORD *)Sizea;
            }
            if ( !*++v18 )
            {
LABEL_27:
              v24 = v26;
              goto LABEL_28;
            }
          }
        }
        v24 = 0;
LABEL_28:
        v13[v24] = 0;
        if ( !*v13 )
        {
LABEL_31:
          if ( v11 )
            GlobalUnlock(v8);
          goto LABEL_33;
        }
        GlobalUnlock(v10);
        v13 = 0LL;
        SetClipboardData(0xDu, v10);
        v10 = 0LL;
        DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
        OpenClipboard(hWndNewOwner);
        GlobalUnlock(v8);
        v11 = 0LL;
        if ( (*((_DWORD *)this + 2) & 0x1000) != 0 )
        {
          SetClipboardData(0xDu, v8);
          v8 = 0LL;
          goto LABEL_31;
        }
      }
LABEL_35:
      if ( v8 )
        GlobalFree(v8);
      goto LABEL_37;
    }
  }
LABEL_42:
  CloseClipboard();
  if ( v5 )
  {
    if ( *((char *)this + 8) >= 0 )
      MessageBeep(0);
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
  }
  else if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1LL;
}
