/*
 * XREFs of _lambda_ddff1850849426442df23d9d45795861_::operator() @ 0x1804B2698
 * Callers:
 *     ??$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager@@AEAAXPEAUIObjectArray@@AEBV_lambda_ddff1850849426442df23d9d45795861_@@@Z @ 0x1804B192C (--$ForEachConnectedMonitor@V_lambda_ddff1850849426442df23d9d45795861_@@@CGlobalRudeWindowManager.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003F940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z @ 0x18019CF3C (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall lambda_ddff1850849426442df23d9d45795861_::operator()(_QWORD **a1, __int64 a2)
{
  int v3; // eax
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rdi
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v9);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFD,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindowmanager.cpp",
      (const char *)(unsigned int)v3);
    JUMPOUT(0x1804B2775LL);
  }
  v4 = *a1;
  v5 = v4[1];
  if ( (unsigned __int64)&v9 >= v5 || *v4 > (unsigned __int64)&v9 )
  {
    if ( v5 == v4[2] )
      std::vector<tagRECT>::_Reserve(v4);
    v8 = (_OWORD *)v4[1];
    if ( v8 )
      *v8 = v9;
  }
  else
  {
    v6 = (unsigned __int64)&v9 - *v4;
    if ( v5 == v4[2] )
      std::vector<tagRECT>::_Reserve(v4);
    v7 = (_OWORD *)v4[1];
    if ( v7 )
      *v7 = *(_OWORD *)((v6 & 0xFFFFFFFFFFFFFFF0uLL) + *v4);
  }
  v4[1] += 16LL;
}
