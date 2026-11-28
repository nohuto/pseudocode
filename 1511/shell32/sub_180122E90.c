/*
 * XREFs of sub_180122E90 @ 0x180122E90
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_0fff0118b2d60983083a5ea6ec287bf7_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180122E80 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_0fff0118b2d60983083a5ea6ec287bf7_@@$0A@@wistd@@.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AA6E0 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$?0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801231D8 (--$-0$$$V@ViewCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180123348 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180122E90(_QWORD **a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5[80]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TileDataLayerItemWrappersTelemetry::ViewCommit::ViewCommit((TileDataLayerItemWrappersTelemetry::ViewCommit *)v5);
  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)**a1 + 80LL))(**a1, a1[1][21]);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x5A9,
      (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2,
      v5[0]);
  }
  else
  {
    wil::ActivityBase<0,0,5>::Stop((__int64)v5);
    v3 = 0;
  }
  TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit((TileDataLayerItemWrappersTelemetry::ViewCommit *)v5);
  return v3;
}
