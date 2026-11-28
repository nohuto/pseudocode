/*
 * XREFs of ?GetFrameInternal@CImmersiveApp@@UEAAJPEAPEAUIApplicationFrameProxy@@@Z @ 0x180098DE0
 * Callers:
 *     ?OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z @ 0x18000CF10 (-OnTitleBarColorUpdated@CApplicationManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z @ 0x18000D1D0 (-_GetFrameByHwnd@CApplicationManager@@AEAAJPEAUHWND__@@PEAPEAUIApplicationFrameProxy@@@Z.c)
 *     ?_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicationInternal@@@Z @ 0x180079480 (-_HandleViewCreation_SynchronizeInitialPosition@CApplicationManager@@AEAAJPEAUIImmersiveApplicat.c)
 *     ?GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_GUID@@PEAPEAX@Z @ 0x18007C9E0 (-GetApplicationByFrameProxyInternal@CApplicationManager@@UEAAJPEAUIApplicationFrameProxy@@AEBU_G.c)
 *     _lambda_af154e0da4f5cefd6500f7ba4b7c8077_::operator() @ 0x180106AC8 (_lambda_af154e0da4f5cefd6500f7ba4b7c8077_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveApp::GetFrameInternal(CImmersiveApp *this, struct IApplicationFrameProxy **a2)
{
  CFrameApplicationPresentation *v2; // rcx
  __int64 (__fastcall *v3)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **); // rax

  v2 = (CFrameApplicationPresentation *)*((_QWORD *)this + 31);
  v3 = *(__int64 (__fastcall **)(CFrameApplicationPresentation *__hidden, struct IApplicationFrameProxy **))(*(_QWORD *)v2 + 104LL);
  if ( v3 == CFrameApplicationPresentation::GetFrame )
    return CFrameApplicationPresentation::GetFrame(v2, a2);
  else
    return v3(v2, a2);
}
