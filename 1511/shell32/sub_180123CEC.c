/*
 * XREFs of sub_180123CEC @ 0x180123CEC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_4b113ca380de658e4b053f81fda3c9b1_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@@details@2@JU_Nil@2@U52@U52@U52@U52@U52@U52@@wistd@@UEAAJXZ @ 0x180122410 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_4b113ca380de658e4b053f81fda3c9b1_@@$0A@@wistd@@.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z @ 0x1800AA6E0 (-Stop@-$ActivityBase@$0A@$0A@$04@wil@@QEAAXJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$?0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x180122274 (--$-0$$$V@TileCommit@TileDataLayerItemWrappersTelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@.c)
 *     ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1801223E4 (--1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_180123CEC(__int64 a1, char a2)
{
  bool v3; // zf
  __int64 *v4; // rsi
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // ebx
  int v8; // eax
  int v10[80]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  TileDataLayerItemWrappersTelemetry::TileCommit::TileCommit((TileDataLayerItemWrappersTelemetry::TileCommit *)v10, a2);
  v3 = **(_BYTE **)a1 == 0;
  v4 = **(__int64 ***)(a1 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
  v6 = *v4;
  if ( v3 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 48))(v4, v5);
    v7 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3CB,
        (unsigned int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v8,
        v10[0]);
  }
  else
  {
    v7 = (*(__int64 (__fastcall **)(__int64 *, __int64))(v6 + 72))(v4, v5);
  }
  if ( v7 >= 0 )
  {
    wil::ActivityBase<0,0,5>::Stop((__int64)v10);
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3CB,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v7);
  }
  TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit((TileDataLayerItemWrappersTelemetry::TileCommit *)v10);
  return (unsigned int)v7;
}
