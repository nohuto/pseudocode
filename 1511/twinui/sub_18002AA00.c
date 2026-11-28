/*
 * XREFs of sub_18002AA00 @ 0x18002AA00
 * Callers:
 *     sub_180018694 @ 0x180018694 (sub_180018694.c)
 *     sub_18002C128 @ 0x18002C128 (sub_18002C128.c)
 *     sub_1803F42E0 @ 0x1803F42E0 (sub_1803F42E0.c)
 *     sub_18052411C @ 0x18052411C (sub_18052411C.c)
 *     sub_18052BFEC @ 0x18052BFEC (sub_18052BFEC.c)
 * Callees:
 *     sub_18009AAD0 @ 0x18009AAD0 (sub_18009AAD0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18002AA00(__int64 *a1, __int64 a2, _DWORD *a3, unsigned __int64 *a4, _QWORD *a5)
{
  HWND ShellWindow; // rax
  HWND v10; // rsi
  int v11; // r10d
  LONG v12; // edx
  __int64 v13; // rax
  int v14; // r8d
  __int64 (__fastcall *v15)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64); // rbx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v19; // rax
  __int64 v20; // rbx
  DWORD SysColor; // eax
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdx
  unsigned __int64 v25; // [rsp+40h] [rbp-C0h]
  _DWORD v26[4]; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-A8h] BYREF
  _WORD pvParam[264]; // [rsp+70h] [rbp-90h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *a5 = 0LL;
  memset(pvParam, 0, 0x208uLL);
  SystemParametersInfoW(0x73u, 0x104u, pvParam, 0);
  if ( pvParam[0] )
  {
    ShellWindow = GetShellWindow();
    v10 = ShellWindow;
    if ( ShellWindow )
    {
      Rect = 0LL;
      GetWindowRect(ShellWindow, &Rect);
      v11 = a3[1];
      v12 = a3[2] - Rect.left;
      v13 = *a1;
      v14 = a3[3];
      v26[0] = *a3 - Rect.left;
      v15 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, __int64, __int64, __int64))(v13 + 64);
      v26[2] = v12;
      v26[3] = v14 - Rect.top;
      v26[1] = v11 - Rect.top;
      if ( v15 == sub_18009AAD0 )
        v16 = sub_18009AAD0(
                (_DWORD)a1,
                a2,
                (_DWORD)v10,
                0,
                (__int64)a4,
                (__int64)v26,
                (__int64)&unk_1805EE458,
                (__int64)a5);
      else
        v16 = v15(a1, a2, v10, 0LL, (__int64)a4, (__int64)v26, (__int64)&unk_1805EE458, (__int64)a5);
      v17 = v16;
      if ( v16 >= 0 )
        return v17;
      v24 = 270LL;
    }
    else
    {
      v17 = -2147019873;
      v24 = 255LL;
    }
    v23 = v17;
LABEL_16:
    sub_1800E45D0(retaddr, v24, "Shell\\twinui\\DCompThumbnailFactory\\inc\\DCompThumbnailHelpers.h", v23);
    return v17;
  }
  if ( a4 )
    v19 = *a4;
  else
    v19 = __PAIR64__(a3[3] - a3[1], a3[2] - *a3);
  v20 = *a1;
  v25 = v19;
  SysColor = GetSysColor(1);
  v22 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, unsigned __int64, void *, _QWORD *))(v20 + 96))(
          a1,
          a2,
          SysColor,
          v25,
          &unk_1805EE458,
          a5);
  v17 = v22;
  if ( v22 < 0 )
  {
    v23 = (unsigned int)v22;
    v24 = 251LL;
    goto LABEL_16;
  }
  return v17;
}
