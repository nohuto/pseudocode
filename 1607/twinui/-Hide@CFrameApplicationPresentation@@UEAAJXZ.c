/*
 * XREFs of ?Hide@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BBD20
 * Callers:
 *     ?HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B93E0 (-HideFrame@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 * Callees:
 *     ??$_AddTaskToQueue@V_lambda_c74e0b72836ee903ef781163810980c0_@@@CFrameApplicationPresentation@@AEAAJV_lambda_c74e0b72836ee903ef781163810980c0_@@@Z @ 0x1800BAC74 (--$_AddTaskToQueue@V_lambda_c74e0b72836ee903ef781163810980c0_@@@CFrameApplicationPresentation@@A.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFrameApplicationPresentation::Hide(CFrameApplicationPresentation *this)
{
  if ( *((_BYTE *)this + 44) )
  {
    if ( *((_DWORD *)this + 36) )
      CFrameApplicationPresentation::_AddTaskToQueue<_lambda_c74e0b72836ee903ef781163810980c0_>(this, (__int64)this);
    else
      (*(void (__fastcall **)(PVOID, _QWORD, __int64))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[15].Ptr
                                                     + 24LL))(
        CApplicationManagerUtility::g_pIAMGlobals[15].Ptr,
        *((_QWORD *)this + 10),
        1LL);
    *((_BYTE *)this + 44) = 0;
  }
  return 0LL;
}
