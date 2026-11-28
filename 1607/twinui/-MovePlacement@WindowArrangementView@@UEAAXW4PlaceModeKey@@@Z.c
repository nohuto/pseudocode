/*
 * XREFs of ?MovePlacement@WindowArrangementView@@UEAAXW4PlaceModeKey@@@Z @ 0x180531030
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEBUPlaceModeFeedbackTarget@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18052FDB0 (-EnablePlaceModeDropFeedback@WindowArrangementView@@AEAAJW4EnablePlaceModeDropFeedbackMode@1@PEB.c)
 *     ?GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PEAUtagPOINT@@@Z @ 0x1805302C4 (-GetPlaceModePoint@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0PE.c)
 *     ?SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z @ 0x180531C90 (-SetPlaceModeIdleAnimationEnabled@WindowArrangementView@@AEAAX_N@Z.c)
 *     ?UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@Z @ 0x18053303C (-UpdateDropFeedback@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@0@.c)
 */

void __fastcall WindowArrangementView::MovePlacement(__int64 a1, int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  int PlaceModePoint; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  if ( !v4 )
    return;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 80LL))(v4);
  WindowArrangementView::SetPlaceModeIdleAnimationEnabled((WindowArrangementView *)(a1 - 40), 0);
  v6 = 6;
  if ( a2 )
  {
    if ( a2 == 1 )
    {
      if ( v5 == 6 )
      {
LABEL_7:
        v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 88LL))(*(_QWORD *)(a1 + 56));
        goto LABEL_17;
      }
      if ( v5 == 5 )
        return;
      v7 = 5;
LABEL_17:
      if ( v7 == -1 )
        return;
      goto LABEL_18;
    }
    if ( a2 != 2 )
    {
      if ( a2 != 3 )
        return;
      if ( v5 == 5 )
        goto LABEL_7;
      if ( v5 == 6 )
        return;
      v7 = 6;
      goto LABEL_17;
    }
  }
  if ( v5 - 5 <= 1 )
    return;
  if ( a2 )
  {
    v7 = 3;
    goto LABEL_17;
  }
  v7 = 2;
LABEL_18:
  if ( v7 != v5 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 72LL))(*(_QWORD *)(a1 + 56), v7);
  if ( v7 == 5 )
  {
    v6 = 3;
  }
  else if ( v7 == 6 )
  {
    v6 = 2;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32), v6);
  PlaceModePoint = WindowArrangementView::GetPlaceModePoint(a1 - 40, v7, v5, &v13);
  if ( PlaceModePoint >= 0 )
  {
    LOBYTE(v9) = 1;
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 32) + 56LL))(*(_QWORD *)(a1 + 32), v13, v9);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1F8,
      (__int64)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp",
      (const char *)(unsigned int)PlaceModePoint);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32));
  v10 = a1 - 40;
  if ( v7 == 7 )
  {
    WindowArrangementView::EnablePlaceModeDropFeedback(v10, 0, 0LL, 0LL);
    v13 = 0LL;
    v11 = *(_QWORD *)(a1 + 32);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v11 + 152LL))(
           v11,
           &GUID_959cb746_add4_483a_8acd_059d06f3798a,
           &v13) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 128LL))(v13);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  else
  {
    WindowArrangementView::UpdateDropFeedback(v10, v7, v5);
  }
}
