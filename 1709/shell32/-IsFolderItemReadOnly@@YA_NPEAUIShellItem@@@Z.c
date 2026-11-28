/*
 * XREFs of ?IsFolderItemReadOnly@@YA_NPEAUIShellItem@@@Z @ 0x180015114
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180015080 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z @ 0x1803B9ABC (-IsFolderTargetKnownFolderAndReadOnly@@YA_NPEAUIShellFolder@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IsFolderItemReadOnly(struct IShellItem *a1)
{
  char v1; // bl
  int v2; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 1;
  v2 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a1->lpVtbl->GetAttributes)(a1, 262152LL, &v4);
  if ( v2 >= 0 )
    return (v4 & 0x40008) != 8;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x17A,
    (unsigned int)"internal\\onecoreuapshell\\private\\inc\\itemutil.h",
    (const char *)(unsigned int)v2,
    v4);
  return v1;
}
