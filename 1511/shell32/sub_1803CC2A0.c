/*
 * XREFs of sub_1803CC2A0 @ 0x1803CC2A0
 * Callers:
 *     ??$Make@V?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_15c167a11f3860aba19b3f3e929434ef_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_15c167a11f3860aba19b3f3e929434ef_@@@Z @ 0x1803CB188 (--$Make@V-$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Window.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009400 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall sub_1803CC2A0(__int64 a1, __int64 a2)
{
  __int64 v4; // r14

  *(_DWORD *)a1 = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 4) = *(_DWORD *)(a2 + 4);
  v4 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 8) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 16));
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a2 + 24);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((_QWORD *)(a1 + 32));
  AgileGitPtr::AgileGitPtr((AgileGitPtr *)(a1 + 40), (const struct AgileGitPtr *)(a2 + 40));
  return a1;
}
