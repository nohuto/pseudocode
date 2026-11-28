/*
 * XREFs of _lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_::operator() @ 0x1804B2594
 * Callers:
 *     ??$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@Z @ 0x1804B17F4 (--$ForEachConnectedMonitor@V_lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_@@@CGlobalRudeWindowManager.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     _lambda_a9aeb085e15e55e8e9c992d85eedbca6_::operator() @ 0x1804B24C0 (_lambda_a9aeb085e15e55e8e9c992d85eedbca6_--operator().c)
 */

void __fastcall lambda_d3cd2e1a2aa33b3ca42f0e336b6a47fb_::operator()(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, RECT *); // rax
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  RECT rcSrc1; // [rsp+28h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 40LL))(a2, &v8);
  if ( v4 >= 0 )
  {
    if ( v8 == **(_QWORD **)a1 )
    {
LABEL_8:
      lambda_a9aeb085e15e55e8e9c992d85eedbca6_::operator()(*(_QWORD *)(a1 + 8), a2);
      return;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  v5 = *(_QWORD *)a2;
  *(_QWORD *)&rcSrc1.left = 0LL;
  *(_QWORD *)&rcSrc1.right = 0LL;
  *(_QWORD *)&rcDst.left = 0LL;
  v6 = *(__int64 (__fastcall **)(__int64, RECT *))(v5 + 72);
  *(_QWORD *)&rcDst.right = 0LL;
  v7 = v6(a2, &rcSrc1);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v7);
    return;
  }
  if ( IntersectRect(&rcDst, &rcSrc1, *(const RECT **)(a1 + 16)) && Geometry::operator==(&rcDst, &rcSrc1) )
    goto LABEL_8;
}
