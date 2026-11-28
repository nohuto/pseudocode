/*
 * XREFs of ?ShouldReorderChildItems@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x18006BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18006CF88 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeHost::ShouldReorderChildItems(CProperTreeHost *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-28h]
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = CProperTreeHost::EnsureHomeAndDestList((CProperTreeHost *)((char *)this - 344));
  v5 = v4;
  if ( v4 >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64, _BYTE *))(**((_QWORD **)this + 21) + 56LL))(
             *((_QWORD *)this + 21),
             a2,
             0x10000000LL,
             v8);
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x598,
    (unsigned int)"shell\\shell32\\propertreehost.cpp",
    (const char *)(unsigned int)v4,
    v7);
  return v5;
}
