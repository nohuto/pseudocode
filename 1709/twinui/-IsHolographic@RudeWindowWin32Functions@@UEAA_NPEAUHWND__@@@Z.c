/*
 * XREFs of ?IsHolographic@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800DEF60
 * Callers:
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionOptions@1234@PEAW4UserDisplayContext@1234@@Z @ 0x1800DF008 (-GetWindowDisplayContext@Holographic@Shell@Internal@Windows@@YAJPEAUHWND__@@W4ContextInspectionO.c)
 */

bool __fastcall RudeWindowWin32Functions::IsHolographic(RudeWindowWin32Functions *this, HWND__ *window)
{
  HRESULT WindowDisplayContext; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::Shell::Holographic::UserDisplayContext displayContext; // [rsp+40h] [rbp+18h] BYREF

  displayContext = Monitor;
  WindowDisplayContext = Windows::Internal::Shell::Holographic::GetWindowDisplayContext(window, None, &displayContext);
  if ( WindowDisplayContext < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x8Au,
      "shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanagerfactories.cpp",
      WindowDisplayContext);
    return 0;
  }
  return displayContext == HeadMountedDisplay;
}
