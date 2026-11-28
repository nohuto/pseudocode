/*
 * XREFs of ?IsCortanaShowing@XamlLauncher@@UEAAJPEAH@Z @ 0x18004EAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z @ 0x18004F480 (-IsCortanaShowing@XamlLauncherState@@UEAAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall XamlLauncher::IsCortanaShowing(XamlLauncher *this, int *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, XamlLauncherState **); // rcx
  int v4; // eax
  unsigned int v5; // edi
  XamlLauncherState *v6; // rbx
  __int64 (__fastcall *v7)(XamlLauncherState *__hidden, int *); // rax
  int IsCortanaShowing; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  XamlLauncherState *v14; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  if ( !*((_QWORD *)this + 25) )
    return 2147943568LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, XamlLauncherState **))*((_QWORD *)this + 25);
  v14 = 0LL;
  v4 = (**v3)(v3, &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 765LL;
  }
  else
  {
    v6 = v14;
    v7 = *(__int64 (__fastcall **)(XamlLauncherState *__hidden, int *))(*(_QWORD *)v14 + 56LL);
    if ( v7 == XamlLauncherState::IsCortanaShowing )
    {
      IsCortanaShowing = XamlLauncherState::IsCortanaShowing(v14, a2);
    }
    else
    {
      IsCortanaShowing = v7(v14, a2);
      v6 = v14;
    }
    v5 = IsCortanaShowing;
    if ( IsCortanaShowing >= 0 )
      goto LABEL_6;
    v10 = (unsigned int)IsCortanaShowing;
    v11 = 766LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)v10,
    v12);
  v6 = v14;
LABEL_6:
  if ( v6 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(XamlLauncherState *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
