/*
 * XREFs of ??$?0V_lambda_8de9cee4c88163380f77fd39abc27bbb_@@@?$function@$$A6A_NAEBVCAutoFindFile@@@Z@std@@QEAA@$$QEAV_lambda_8de9cee4c88163380f77fd39abc27bbb_@@@Z @ 0x18000BF08
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180089C0C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::function<bool (CAutoFindFile const &)>::function<bool (CAutoFindFile const &)>(
        __int64 a1,
        __int64 a2)
{
  char *v4; // rax

  *(_QWORD *)(a1 + 24) = 0LL;
  v4 = (char *)operator new(0x28uLL);
  if ( !v4 )
    std::_Xbad_alloc();
  *(_QWORD *)v4 = &std::_Func_impl<std::_Callable_obj<_lambda_8de9cee4c88163380f77fd39abc27bbb_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  *(_OWORD *)(v4 + 8) = *(_OWORD *)a2;
  *((_QWORD *)v4 + 3) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 24) = v4;
  return a1;
}
