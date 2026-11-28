/*
 * XREFs of ?ShowPlaceModeFeedback@WindowArrangementView@@UEAAJW4PlaceModeFeedbackType@@PEAUtagPOINT@@_N@Z @ 0x1805320B0
 * Callers:
 *     ?ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z @ 0x180532250 (-ShowView@WindowArrangementView@@AEAAJPEAUtagRECT@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18052FDB0 (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ @ 0x180531AE8 (-ResetPlaceModeIdleTimer@WindowArrangementView@@AEAAXXZ.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x180531C90 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 */

__int64 __fastcall WindowArrangementView::ShowPlaceModeFeedback(__int64 a1, unsigned int a2, __int64 *a3, char a4)
{
  __int64 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdi
  WindowArrangementView *v11; // rcx
  volatile int *v12; // rdx
  __int64 v13; // rdx
  int v14; // edx
  int v15; // eax
  unsigned int v16; // ebx
  char v18[16]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v19; // [rsp+40h] [rbp-48h] BYREF
  __int128 v20; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 250) )
    return 0LL;
  if ( a4 )
  {
    (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 32) + 120LL))(*(_QWORD *)(a1 + 32), &v20);
    v7 = *(__int64 **)(a1 + 56);
    v8 = *a3;
    v9 = *v7;
    v19 = v20;
    (*(void (__fastcall **)(__int64 *, __int64, __int128 *, _QWORD, char *))(v9 + 48))(v7, v8, &v19, a2, v18);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 56LL))(*(_QWORD *)(a1 + 56));
    v18[0] = 1;
  }
  v10 = a1 - 40;
  v11 = (WindowArrangementView *)(a1 - 40);
  if ( a2 == 2 )
    WindowArrangementView::SetPlaceModeIdleAnimationEnabled(v11, 0LL);
  else
    WindowArrangementView::ResetPlaceModeIdleTimer((CDCompAbstractThumbnail **)v11);
  if ( !v18[0] && *(_DWORD *)(v10 + 272) != 2 && !*(_DWORD *)(v10 + 284) && a2 != 4 )
    return 0LL;
  *(_DWORD *)(a1 + 244) = 0;
  if ( *(_DWORD *)(a1 + 232) )
  {
    LOBYTE(v12) = 1;
    WindowArrangementView::SetPlaceModeIdleAnimationEnabled((WindowArrangementView *)(a1 - 40), v12);
  }
  (*(void (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)(a1 + 56) + 64LL))(*(_QWORD *)(a1 + 56), &v20);
  v13 = 0LL;
  if ( DWORD1(v20) == 5 )
    v13 = 4 - (unsigned int)((_DWORD)v20 != 2);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 168LL))(
    *(_QWORD *)(a1 + 32),
    v13,
    0LL,
    0LL);
  v14 = 0;
  if ( a2 == 4 )
    v14 = 2;
  v15 = WindowArrangementView::EnablePlaceModeDropFeedback(a1 - 40, v14, &v20, 0LL);
  v16 = v15;
  if ( v15 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39C,
    (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
