/*
 * XREFs of ?SetPositioningAnchorRect@XamlLauncher@@UEAAJUtagRECT@@0@Z @ 0x1800FCFE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z @ 0x1800FAE90 (-SetPositioningAnchorRect@XamlLauncherState@@UEAAJUtagRECT@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::SetPositioningAnchorRect(XamlLauncher *this, struct tagRECT *a2, struct tagRECT *a3)
{
  __int64 (__fastcall ***v5)(_QWORD, GUID *, XamlLauncherState **); // rcx
  int v6; // eax
  unsigned int v7; // ebx
  struct tagRECT v8; // xmm1
  __int64 (__fastcall *v9)(XamlLauncherState *, __m128i *, __m128i *); // rax
  int v10; // eax
  XamlLauncherState *v11; // rcx
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  struct tagRECT v15; // [rsp+20h] [rbp-28h] BYREF
  struct tagRECT v16; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  XamlLauncherState *v18; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 25) )
    return 2147943568LL;
  v5 = (__int64 (__fastcall ***)(_QWORD, GUID *, XamlLauncherState **))*((_QWORD *)this + 25);
  v18 = 0LL;
  v6 = (**v5)(v5, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 714LL;
  }
  else
  {
    v8 = *a2;
    v15 = *a3;
    v16 = v8;
    v9 = *(__int64 (__fastcall **)(XamlLauncherState *, __m128i *, __m128i *))(*(_QWORD *)v18 + 24LL);
    if ( v9 == XamlLauncherState::SetPositioningAnchorRect )
      v10 = XamlLauncherState::SetPositioningAnchorRect(v18, (__m128i *)&v16, (__m128i *)&v15);
    else
      v10 = v9(v18, (__m128i *)&v16, (__m128i *)&v15);
    v7 = v10;
    if ( v10 >= 0 )
      goto LABEL_6;
    v13 = (unsigned int)v10;
    v14 = 715LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v13,
    v15.left);
LABEL_6:
  v11 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v7;
}
