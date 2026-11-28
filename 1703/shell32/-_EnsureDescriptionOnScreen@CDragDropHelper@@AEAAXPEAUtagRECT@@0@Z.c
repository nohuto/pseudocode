/*
 * XREFs of ?_EnsureDescriptionOnScreen@CDragDropHelper@@AEAAXPEAUtagRECT@@0@Z @ 0x180217D88
 * Callers:
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180198F88 (-_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ @ 0x180199294 (-_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z @ 0x180218434 (-_GetTTipRect@CDragDropHelper@@AEAAXPEAUtagRECT@@00@Z.c)
 */

void __fastcall CDragDropHelper::_EnsureDescriptionOnScreen(
        CDragDropHelper *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  LONG SystemMetrics; // r15d
  LONG v7; // r14d
  int v8; // edi
  LONG v9; // edi
  int v10; // esi
  int v11; // eax
  HWND v12; // rcx
  LONG v13; // esi
  LONG left; // edx
  int v15; // edx
  int v16; // eax
  int v17; // edi
  LONG top; // r8d
  int v19; // eax
  int v20; // esi
  __int64 v21; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  CDragDropHelper::_GetTTipRect(this, a2, a3, &rc);
  v21 = *(_QWORD *)&rc.left;
  SystemMetrics = GetSystemMetrics(76);
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(78);
  v9 = GetSystemMetrics(76) + v8;
  v10 = GetSystemMetrics(79);
  v11 = GetSystemMetrics(77);
  v12 = (HWND)*((_QWORD *)this + 6);
  v13 = v11 + v10;
  if ( v12 )
  {
    GetWindowRect(v12, &Rect);
    if ( *((int *)this + 38) > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( *((int *)this + 39) > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v9 )
      OffsetRect(&rc, v9 - rc.right, 0);
    if ( rc.bottom > v13 )
      OffsetRect(&rc, 0, v13 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v7 )
      OffsetRect(&rc, 0, v7 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    left = rc.left;
    if ( rc.left >= 0 )
    {
      v16 = *((_DWORD *)this + 38);
      if ( v16 <= 0 || (v17 = v9 - rc.right - Rect.left, v17 <= 0) )
      {
LABEL_23:
        top = rc.top;
        if ( rc.top >= 0 )
        {
          v19 = *((_DWORD *)this + 39);
          if ( v19 <= 0 )
            goto LABEL_29;
          v20 = v13 - rc.bottom - Rect.top;
          if ( v20 <= 0 )
            goto LABEL_29;
          *((_DWORD *)this + 39) = v19 - v20;
        }
        else
        {
          *((_DWORD *)this + 39) -= rc.top;
        }
        OffsetRect(&rc, 0, -top);
        top = rc.top;
LABEL_29:
        OffsetRect(a2, rc.left - v21, top - HIDWORD(v21));
        OffsetRect(a3, rc.left - v21, rc.top - HIDWORD(v21));
        return;
      }
      if ( v17 > v16 )
      {
        *((_DWORD *)this + 38) = 0;
        v15 = v17;
        goto LABEL_22;
      }
      left = rc.left;
      *((_DWORD *)this + 38) = v16 - v17;
    }
    else
    {
      *((_DWORD *)this + 38) -= rc.left;
    }
    v15 = -left;
LABEL_22:
    OffsetRect(&rc, v15, 0);
    goto LABEL_23;
  }
}
