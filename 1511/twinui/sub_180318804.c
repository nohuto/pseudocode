/*
 * XREFs of sub_180318804 @ 0x180318804
 * Callers:
 *     sub_18030D8C0 @ 0x18030D8C0 (sub_18030D8C0.c)
 *     sub_18030DA20 @ 0x18030DA20 (sub_18030DA20.c)
 *     sub_18030E1B0 @ 0x18030E1B0 (sub_18030E1B0.c)
 *     sub_18031D108 @ 0x18031D108 (sub_18031D108.c)
 * Callees:
 *     sub_1800DA714 @ 0x1800DA714 (sub_1800DA714.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180319AA8 @ 0x180319AA8 (sub_180319AA8.c)
 *     sub_1803205D4 @ 0x1803205D4 (sub_1803205D4.c)
 */

unsigned __int64 *__fastcall sub_180318804(__int64 a1, unsigned __int64 *a2, int a3)
{
  DirectUI::TouchScrollViewer *v6; // rax
  int v7; // ebx
  int v8; // ebx
  DirectUI::TouchScrollViewer *v9; // rax
  DirectUI::TouchScrollViewer *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  LONG v13; // ecx
  LONG left; // eax
  DirectUI::TouchScrollViewer *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  LONG v18; // ecx
  LONG v19; // eax
  LONG right; // eax
  unsigned __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  struct tagRECT v23; // [rsp+28h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( sub_180317AF0(a1) )
  {
    if ( a3 == 2
      || (v6 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1),
          !DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v6))
      || *(_DWORD *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 344LL) )
    {
      v23 = 0LL;
      if ( a3 )
      {
        v8 = a3 - 1;
        if ( v8 )
        {
          if ( v8 == 1 )
          {
            v9 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
            DirectUI::TouchScrollViewer::GetInertiaEndpointVisibleRect(v9, &v23);
          }
        }
        else
        {
          v10 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
          DirectUI::TouchScrollViewer::GetPredictedVisibleRect(v10, &v23);
          if ( sub_1800DA714(&v23) )
            v23 = 0LL;
          v11 = 2 * (*(int *)(a1 + 1016) + 20LL);
          v12 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
          if ( *(_BYTE *)(v12 + 425) )
          {
            v13 = *(_DWORD *)(v12 + 348);
            left = v23.left;
            if ( v23.left >= v13 )
              left = v13;
            v23.left = left;
            if ( v23.right <= *(_DWORD *)(*(_QWORD *)(a1 + 8 * v11) + 356LL) )
              v23.right = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v11) + 356LL);
          }
        }
      }
      else
      {
        v15 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1);
        DirectUI::TouchScrollViewer::GetVisibleRect(v15, &v23);
        v16 = 2 * (*(int *)(a1 + 1016) + 20LL);
        v17 = *(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL));
        if ( *(_BYTE *)(v17 + 425) )
        {
          v18 = *(_DWORD *)(v17 + 348);
          v19 = v23.left;
          if ( v23.left >= v18 )
            v19 = v18;
          v23.left = v19;
          right = v23.right;
          if ( v23.right <= *(_DWORD *)(*(_QWORD *)(a1 + 8 * v16) + 356LL) )
            right = *(_DWORD *)(*(_QWORD *)(a1 + 8 * v16) + 356LL);
          v23.right = right;
        }
      }
      v22 = __PAIR64__(v23.right, v23.left);
      *a2 = __PAIR64__(v23.right, v23.left);
      *a2 = *(_QWORD *)sub_1803205D4(a1, &v22, a2);
    }
    else
    {
      v7 = *(_DWORD *)(*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)(a1 + 8) + 112LL))(
                        a1 + 8,
                        &v22);
      LODWORD(v22) = sub_180319AA8(
                       a1,
                       (unsigned int)(int)*(float *)(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)) + 364LL));
      HIDWORD(v22) = v7 + v22;
      *a2 = v22;
    }
  }
  return a2;
}
