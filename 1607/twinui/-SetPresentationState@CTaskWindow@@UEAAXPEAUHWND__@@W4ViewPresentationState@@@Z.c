/*
 * XREFs of ?SetPresentationState@CTaskWindow@@UEAAXPEAUHWND__@@W4ViewPresentationState@@@Z @ 0x18009A7B0
 * Callers:
 *     _lambda_d35a0e15bbf58557e3fe6c34032e0c84_::operator() @ 0x1800B5ED4 (_lambda_d35a0e15bbf58557e3fe6c34032e0c84_--operator().c)
 *     ?SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z @ 0x1800BBDE0 (-SetSystemVisual@CFrameApplicationPresentation@@UEAAJW4FRAME_SYSTEM_VISUAL@@@Z.c)
 *     ?PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z @ 0x1800BBEE0 (-PresentWindow@CFrameApplicationPresentation@@UEAAJPEAUITaskWindow@@@Z.c)
 *     _lambda_8f1dfbe160d3ccd16867e48f94de3b5e_::operator() @ 0x180183764 (_lambda_8f1dfbe160d3ccd16867e48f94de3b5e_--operator().c)
 * Callees:
 *     ?SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z @ 0x18011DAE0 (-SetFrameWindow@ViewWrapperBase@@UEAAJPEAUHWND__@@W4FRAMED_VIEW_FLAGS@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTaskWindow::SetPresentationState(__int64 a1, __int64 a2, int a3)
{
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // r8
  __int64 v11; // rcx
  int v12; // ecx
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    WPP_SF_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      14LL,
      &WPP_08d2a2acfeda30bdbd34b9097db1670e_Traceguids,
      *(unsigned int *)(a1 + 136),
      a3);
  *(_DWORD *)(a1 + 136) = a3;
  v13 = 0LL;
  if ( *(_QWORD *)(a1 + 48)
    && (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 48))(
         *(_QWORD *)(a1 + 48),
         &GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20,
         &v13) >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 136);
    if ( v6 && (v7 = v6 - 1) != 0 && (v8 = v7 - 1) != 0 )
    {
      v9 = v8 - 1;
      if ( !v9 )
        goto LABEL_10;
      v12 = v9 - 1;
      if ( !v12 )
      {
        v10 = 1LL;
LABEL_11:
        if ( *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL) == ViewWrapperBase::SetFrameWindow )
          ViewWrapperBase::SetFrameWindow(v13, a2, v10);
        else
          (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, a2, v10);
        goto LABEL_13;
      }
      if ( v12 == 1 )
      {
LABEL_10:
        v10 = 0LL;
        goto LABEL_11;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, 0LL, 0LL);
    }
  }
LABEL_13:
  v11 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
}
