/*
 * XREFs of ?_DoContextMenu@CSFToolbar@@IEAA_JPEAUIContextMenu@@PEBUtagPOINT@@HPEBUtagRECT@@@Z @ 0x180517DB0
 * Callers:
 *     ?_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z @ 0x180519130 (-_OnContextMenu@CSFToolbar@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18015E484 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z @ 0x180518DB8 (-_HandleSpecialCommand@CSFToolbar@@IEAAJPEAUIContextMenu@@PEBUtagPOINT@@HH@Z.c)
 */

__int64 __fastcall CSFToolbar::_DoContextMenu(
        CSFToolbar *this,
        struct IContextMenu *a2,
        const struct tagPOINT *a3,
        int a4,
        const struct tagRECT *a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  HMENU v11; // r12
  HWND v12; // rcx
  TPMPARAMS *lptpm; // rax
  __int128 v14; // xmm0
  BOOL v15; // eax
  HWND v16; // rcx
  unsigned int v17; // edi
  int v18; // edi
  HWND v19; // rax
  _QWORD v21[3]; // [rsp+40h] [rbp-61h] BYREF
  __int128 v22; // [rsp+58h] [rbp-49h]
  __m128i si128; // [rsp+68h] [rbp-39h]
  int v24; // [rsp+78h] [rbp-29h] BYREF
  ULONG_PTR Cookie; // [rsp+80h] [rbp-21h] BYREF
  int v26; // [rsp+88h] [rbp-19h] BYREF
  __int128 v27; // [rsp+8Ch] [rbp-15h]

  v5 = *(_QWORD *)this;
  v7 = 0LL;
  v24 = 1;
  v11 = (HMENU)(*(__int64 (__fastcall **)(CSFToolbar *, struct IContextMenu *, bool, int *))(v5 + 264))(
                 this,
                 a2,
                 a4 == -1,
                 &v24);
  if ( v11 )
  {
    v12 = (HWND)*((_QWORD *)this + 31);
    if ( v12 )
      SendMessageW(v12, 0x401u, 0LL, 0LL);
    lptpm = 0LL;
    if ( a5 )
    {
      v14 = (__int128)*a5;
      v26 = 20;
      lptpm = (TPMPARAMS *)&v26;
      v27 = v14;
    }
    v15 = TrackPopupMenuEx(v11, 0x102u, a3->x, a3->y, *((HWND *)this + 30), lptpm);
    v16 = (HWND)*((_QWORD *)this + 31);
    v17 = v15;
    if ( v16 )
      SendMessageW(v16, 0x401u, 1uLL, 0LL);
    if ( v17 )
    {
      Cookie = 0LL;
      ActivateActCtx(0LL, &Cookie);
      if ( (int)v17 >= v24 )
      {
        v18 = v17 - v24;
        if ( a4 == -1 || CSFToolbar::_HandleSpecialCommand(this, a2, a3, a4, v18) )
        {
          v19 = (HWND)(*(__int64 (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 304LL))(this);
          *((_QWORD *)this + 45) = v19;
          SetWindowPos(v19, 0LL, a3->x, a3->y, 0, 0, 0x15u);
          v21[1] = *((_QWORD *)this + 45);
          v21[2] = (unsigned __int16)v18;
          v21[0] = 56LL;
          v22 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          SetICIKeyModifiers((unsigned int *)v21 + 1);
          ((void (__fastcall *)(struct IContextMenu *, _QWORD *))a2->lpVtbl->InvokeCommand)(a2, v21);
        }
      }
      else
      {
        (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 272LL))(this, v17);
      }
      if ( Cookie )
        DeactivateActCtx(0, Cookie);
    }
    v7 = 1LL;
    DestroyMenu(v11);
  }
  return v7;
}
