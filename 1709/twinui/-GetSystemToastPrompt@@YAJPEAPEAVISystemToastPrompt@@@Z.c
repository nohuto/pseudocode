/*
 * XREFs of ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x18033AB28
 * Callers:
 *     ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z @ 0x1801B9200 (-ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1801BD9A0 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@Z @ 0x1803BB2E0 (-_ShowToast@CRunningShareUI@@AEAAJW4__MIDL___MIDL_itf_sharinganddevicesprivate_0000_0000_0001@@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSystemToastPrompt@@QEAA@XZ @ 0x18033A7AC (--0CSystemToastPrompt@@QEAA@XZ.c)
 */

__int64 __fastcall GetSystemToastPrompt(ISystemToastPrompt **ppSystemToastPrompt)
{
  ISystemToastPrompt *v2; // rbx
  CSystemToastPrompt *v3; // rax
  ISystemToastPrompt *v4; // rax

  v2 = 0LL;
  v3 = (CSystemToastPrompt *)operator new(0xB8uLL, &std::nothrow);
  if ( v3 )
  {
    CSystemToastPrompt::CSystemToastPrompt(v3);
    v2 = v4;
  }
  *ppSystemToastPrompt = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
