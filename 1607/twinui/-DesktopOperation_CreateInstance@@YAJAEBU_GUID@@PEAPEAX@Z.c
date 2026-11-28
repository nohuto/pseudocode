/*
 * XREFs of ?DesktopOperation_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800220A0
 * Callers:
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x18005E790 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VDesktopOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x180021568 (-InternalRelease@-$ComPtr@VDesktopOperation@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@Z @ 0x180021F7C (--$MakeAndInitialize@VDesktopOperation@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVDesktopOperation@@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopOperation_CreateInstance(const struct _GUID *a1, void **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DesktopOperation *v8; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<DesktopOperation>::InternalRelease((__int64 *)&v8);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<DesktopOperation,DesktopOperation>(&v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 91LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktopoperation.cpp",
      (const char *)(unsigned int)v3,
      -2);
    goto LABEL_3;
  }
  v3 = (**(__int64 (__fastcall ***)(DesktopOperation *, GUID *, void **))v8)(
         v8,
         &GUID_a234f755_1d53_4800_94ce_305e754d64c4,
         a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v6 = 92LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<DesktopOperation>::InternalRelease((__int64 *)&v8);
  return v4;
}
