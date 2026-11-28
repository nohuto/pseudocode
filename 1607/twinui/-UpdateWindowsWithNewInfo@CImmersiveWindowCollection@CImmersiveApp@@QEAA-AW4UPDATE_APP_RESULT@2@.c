/*
 * XREFs of ?UpdateWindowsWithNewInfo@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4UPDATE_APP_RESULT@2@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x1800B9EDC
 * Callers:
 *     ?_UpdateApplication@CImmersiveApp@@AEAA?AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEBUAPPLICATION_VIEW_DATA_UPDATE@@W4POSITION_APP_WINDOWS@@@Z @ 0x180095FE4 (-_UpdateApplication@CImmersiveApp@@AEAA-AW4UPDATE_APP_RESULT@1@PEAUIApplicationViewPosition@@QEB.c)
 * Callees:
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ @ 0x1800B9D88 (-SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4SEND_DEFERRED_IN.c)
 *     ?GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z @ 0x1800BBC60 (-GetDesiredApplicationRect@CFrameApplicationPresentation@@UEAAJPEAUtagRECT@@@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::UpdateWindowsWithNewInfo(__int64 a1, __int64 a2, char a3)
{
  CFrameApplicationPresentation *v5; // rcx
  int (*v7)(CFrameApplicationPresentation *__hidden, struct tagRECT *); // rax
  int DesiredApplicationRect; // eax
  unsigned int v9; // edx
  RECT rcSrc; // [rsp+20h] [rbp-28h] BYREF

  v5 = *(CFrameApplicationPresentation **)(a1 + 112);
  v7 = *(int (**)(CFrameApplicationPresentation *__hidden, struct tagRECT *))(*(_QWORD *)v5 + 96LL);
  if ( v7 == CFrameApplicationPresentation::GetDesiredApplicationRect )
    DesiredApplicationRect = CFrameApplicationPresentation::GetDesiredApplicationRect(v5, &rcSrc);
  else
    DesiredApplicationRect = ((__int64 (__fastcall *)(CFrameApplicationPresentation *, RECT *))v7)(v5, &rcSrc);
  if ( DesiredApplicationRect >= 0 )
    CopyRect((LPRECT)(a1 + 16), &rcSrc);
  if ( a2 )
  {
    *(_OWORD *)(a1 + 56) = *(_OWORD *)a2;
    *(_QWORD *)(a1 + 72) = *(_QWORD *)(a2 + 16);
    *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 24);
  }
  v9 = 2;
  if ( *(_QWORD *)(a1 + 136) && (a3 & 1) != 0 )
    return (unsigned int)CImmersiveApp::CImmersiveWindowCollection::SendDeferredInfoToAllWindows(a1) == 1;
  return v9;
}
