/*
 * XREFs of ?SetVisible@HostedApplication@@UEAAJH@Z @ 0x180026300
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x18011D500 (-Navigate@ViewWrapperBase@@UEAAJW4NavigationLevel@ViewManagerInterop@Desktop@Shell@Internal@Wind.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall HostedApplication::SetVisible(HostedApplication *this, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall *v4)(__int64, __int64); // rax
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 5);
  v3 = a2 != 0 ? 4 : 1;
  v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 120LL);
  if ( v4 == ViewWrapperBase::Navigate )
    v5 = ViewWrapperBase::Navigate(v2, v3);
  else
    v5 = v4(v2, v3);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x310,
      (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      v8);
  return v6;
}
