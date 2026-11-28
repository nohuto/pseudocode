/*
 * XREFs of _lambda_40416cc39b4c9cbb4f0520cf1432ebf8_::operator() @ 0x18040E328
 * Callers:
 *     ?Run@?$CTaskWrapper@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180411C10 (-Run@-$CTaskWrapper@AEAV_lambda_40416cc39b4c9cbb4f0520cf1432ebf8_@@@ComTaskPool@Internal@Windows.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_40416cc39b4c9cbb4f0520cf1432ebf8_::operator()(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  _BYTE v6[16]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1804LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)a1[1] + 64LL))(a1[1], v6);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 1805LL;
    goto LABEL_3;
  }
  return 0LL;
}
