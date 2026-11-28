/*
 * XREFs of ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ @ 0x18006FA30
 * Callers:
 *     ?v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z @ 0x18000ACD0 (-v_Invoke@CTaskbarInvoker@@MEAAJ_NUtagPOINT@@W4RAW_INPUT_TYPE@@@Z.c)
 *     ?DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z @ 0x18006FD00 (-DismissedUI@CEdgeUiManager@@UEAAJW4EDGEUI_COMPONENT@@W4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::UpdateEdgeWindowZorder(CEdgeUiManager *this)
{
  int Error; // ebx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  HDWP v15; // rsi
  unsigned __int64 v16; // rdi
  HWND *v17; // r14
  _QWORD v19[10]; // [rsp+40h] [rbp-68h] BYREF

  Error = -2147019873;
  v3 = *((_QWORD *)this + 21);
  if ( v3 && (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 24LL))(*((_QWORD *)this + 26));
    v5 = *((_QWORD *)this + 23);
    v19[1] = 0LL;
    v19[0] = v4;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
    v7 = *((_QWORD *)this + 24);
    v19[2] = v6;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
    v9 = *((_QWORD *)this + 28);
    v19[3] = v8;
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 24LL))(v9);
    v11 = *((_QWORD *)this + 27);
    v19[5] = 0LL;
    v19[4] = v10;
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v13 = *((_QWORD *)this + 25);
    v19[7] = 0LL;
    v19[6] = v12;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 24LL))(v13);
    v19[9] = 0LL;
    v19[8] = v14;
    v15 = BeginDeferWindowPos(5);
    if ( v15 )
    {
      Error = 0;
      v16 = 0LL;
    }
    else
    {
      v16 = 0LL;
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        return (unsigned int)Error;
    }
    v17 = (HWND *)v19;
    do
    {
      if ( v16 >= 5 )
        break;
      v15 = DeferWindowPos(v15, *v17, v17[1], 0, 0, 0, 0, 0x13u);
      Error = v15 ? 0 : ResultFromKnownLastError();
      ++v16;
      v17 += 2;
    }
    while ( Error >= 0 );
    if ( v15 )
      EndDeferWindowPos(v15);
  }
  return (unsigned int)Error;
}
