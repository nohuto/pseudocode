/*
 * XREFs of _lambda_49381b6652856bf9582430a0a53eb1c0_::operator() @ 0x180301890
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49381b6652856bf9582430a0a53eb1c0__&___ptr64_::Run @ 0x180306150 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49381b6652856bf9582430a0a53eb1c0__-___ptr64.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_49381b6652856bf9582430a0a53eb1c0_::operator()(_QWORD *a1)
{
  HRESULT v2; // ebx
  unsigned int v3; // edx
  tagRECT workArea; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, __int64, tagRECT *))(*(_QWORD *)*a1 + 56LL))(*a1, 10LL, &workArea);
  if ( v2 < 0 )
  {
    v3 = 2251;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v3,
      "shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v2);
    return (unsigned int)v2;
  }
  v2 = (*(__int64 (__fastcall **)(_QWORD, tagRECT *))(*(_QWORD *)a1[1] + 64LL))(a1[1], &workArea);
  if ( v2 < 0 )
  {
    v3 = 2252;
    goto LABEL_3;
  }
  return 0LL;
}
