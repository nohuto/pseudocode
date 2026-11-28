/*
 * XREFs of ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180481DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z @ 0x1801967FC (-RepositionOwnedWindows@ImmersiveOwnedWindowHelper@@YAJPEAUHWND__@@QEBUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x180481900 (-IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ.c)
 *     ?DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z @ 0x18058EE2C (-DUI_SetSize@@YAJPEAVElement@DirectUI@@HH@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::RepositionComponentWindows(
        ComponentUIHostedAppFrame *this,
        const struct tagRECT *a2)
{
  struct DirectUI::Element *v4; // rcx
  signed int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r9
  HWND v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // eax
  __m128i v13; // xmm0
  LONG v14; // eax
  __int64 (__fastcall *v15)(__int64, __int64 *); // rax
  int v16; // eax
  const struct tagRECT *v17; // r8
  unsigned int v18; // esi
  __int64 v19; // [rsp+40h] [rbp-18h] BYREF
  __int32 v20; // [rsp+48h] [rbp-10h]
  unsigned __int32 v21; // [rsp+4Ch] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, a2->right - a2->left, a2->bottom - a2->top, 0x254u);
  v4 = (struct DirectUI::Element *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = DUI_SetSize(v4, a2->right - a2->left, a2->bottom - a2->top);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 436LL;
LABEL_4:
      v8 = (unsigned int)v5;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)v8);
      return v6;
    }
  }
  else if ( !ComponentUIHostedAppFrame::IsApplicationTerminated((HANDLE *)this - 7) )
  {
    v10 = (HWND)*((_QWORD *)this + 15);
    if ( !v10 )
    {
      v6 = -2147418113;
      v7 = 442LL;
      v8 = 2147549183LL;
      goto LABEL_5;
    }
    SetWindowPos(v10, 0LL, a2->left, a2->top, a2->right - a2->left, a2->bottom - a2->top, 0x255u);
    v11 = *((_QWORD *)this + 13);
    if ( !v11 )
    {
      v6 = -2147418113;
      v7 = 446LL;
      v8 = 2147549183LL;
      goto LABEL_5;
    }
    v12 = a2->bottom - a2->top;
    v19 = 0LL;
    v13 = _mm_cvtsi32_si128(v12);
    v14 = a2->right - a2->left;
    v21 = _mm_cvtepi32_ps(v13).m128_u32[0];
    *(float *)v13.m128i_i32 = (float)v14;
    v15 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 72LL);
    v20 = v13.m128i_i32[0];
    v16 = v15(v11, &v19);
    v18 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C4,
        (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
        (const char *)(unsigned int)v16);
      return v18;
    }
    v5 = ImmersiveOwnedWindowHelper::RepositionOwnedWindows(
           *((ImmersiveOwnedWindowHelper **)this + 15),
           (__int128 *)&a2->left,
           v17);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 453LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
