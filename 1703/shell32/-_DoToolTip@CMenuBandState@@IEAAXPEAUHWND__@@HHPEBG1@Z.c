/*
 * XREFs of ?_DoToolTip@CMenuBandState@@IEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180497778
 * Callers:
 *     ?CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z @ 0x180495CC8 (-CenterOnButton@CMenuBandState@@QEAAXPEAUHWND__@@HHPEBG1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall CMenuBandState::_DoToolTip(
        CMenuBandState *this,
        HWND a2,
        int a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6)
{
  WPARAM v8; // r12
  HWND v10; // rbx
  __int128 v11; // xmm6
  __int16 v12; // r12
  int lParam; // [rsp+48h] [rbp-69h] BYREF
  int lParam_4; // [rsp+4Ch] [rbp-65h] BYREF
  HWND v15; // [rsp+50h] [rbp-61h]
  HWND v16; // [rsp+58h] [rbp-59h]
  __int128 v17; // [rsp+60h] [rbp-51h]
  const unsigned __int16 *v18; // [rsp+78h] [rbp-39h]
  LPARAM v19[2]; // [rsp+98h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+A8h] [rbp-9h] BYREF

  v8 = a4;
  if ( a3 )
    v10 = (HWND)*((_QWORD *)this + 6);
  else
    v10 = (HWND)*((_QWORD *)this + 5);
  if ( v10 )
  {
    SendMessageW(v10, 0x411u, 0LL, 0LL);
    if ( a6 )
    {
      if ( *a6 )
      {
        v19[0] = 0LL;
        v19[1] = 0LL;
        lParam = 72;
        memset_0(&lParam_4, 0, 0x44uLL);
        if ( SendMessageW(v10, 0x43Au, 0LL, (LPARAM)&lParam) )
          SendMessageW(v10, 0x433u, 0LL, (LPARAM)&lParam);
        SendMessageW(a2, 0x433u, v8, (LPARAM)v19);
        v11 = *(_OWORD *)v19;
        MapWindowPoints(a2, 0LL, (LPPOINT)v19, 2u);
        lParam = 72;
        v12 = -3;
        lParam_4 = a3 != 0 ? 288 : 256;
        GetCursorPos(&Point);
        if ( !PtInRect((const RECT *)v19, Point) )
        {
          lParam_4 |= 0x20u;
          v12 = 1;
        }
        v17 = v11;
        SendMessageW(
          v10,
          0x412u,
          0LL,
          ((unsigned __int64)(unsigned __int16)(WORD2(v19[1]) + v12) << 16) | (unsigned __int16)((LODWORD(v19[0])
                                                                                                + LODWORD(v19[1]))
                                                                                               / 2));
        v15 = a2;
        v16 = a2;
        SendMessageW(v10, 0x432u, 0LL, (LPARAM)&lParam);
        v18 = a6;
        SendMessageW(v10, 0x439u, 0LL, (LPARAM)&lParam);
        SendMessageW(v10, 0x421u, 1uLL, (LPARAM)a5);
        SetWindowPos(v10, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
        SendMessageW(v10, 0x411u, 1uLL, (LPARAM)&lParam);
        *((_DWORD *)this + 18) = *((_DWORD *)this + 18) ^ (*((_DWORD *)this + 18) ^ (8 * a3)) & 8 | 4;
      }
    }
  }
}
