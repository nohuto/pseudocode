/*
 * XREFs of ?Unregister@SmartCookie@@QEAAJXZ @ 0x18002AF9C
 * Callers:
 *     ??1SmartCookie@@QEAA@XZ @ 0x18002ACD4 (--1SmartCookie@@QEAA@XZ.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180036590 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180071478 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SmartCookie::Unregister(SmartCookie *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 28) )
    return 2147947423LL;
  v7 = *((_DWORD *)this + 28);
  v3 = *((_QWORD *)this + 13);
  if ( !v3 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 16LL))(v3, &v7);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"shell\\inc\\smartcookie.h",
      (const char *)(unsigned int)v4,
      -2);
  *((_DWORD *)this + 28) = 0;
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(this);
  *((_QWORD *)this + 13) = 0LL;
  return v5;
}
