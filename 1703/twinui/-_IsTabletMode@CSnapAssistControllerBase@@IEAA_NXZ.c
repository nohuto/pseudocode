/*
 * XREFs of ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ @ 0x1804237D8
 * Callers:
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x180423240 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUIAppLayout@@@Z @ 0x1804239F4 (-_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIApplicationView@@AEBV-$CCoSim.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CSnapAssistControllerBase::_IsTabletMode(CSnapAssistControllerBase *this)
{
  char v1; // bl
  HRESULT v2; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]
  _TABLETMODESTATE mode; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v2 = this->_spTabletModeController.ptr_->GetMode(this->_spTabletModeController.ptr_, &mode);
  if ( v2 >= 0 )
    return mode == TABLETMODESTATE_TABLETMODE;
  wil::details::in1diag3::_Log_Hr(retaddr, 0x17Bu, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v2);
  return v1;
}
