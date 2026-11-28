/*
 * XREFs of sub_1800D3D10 @ 0x1800D3D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003B4CC @ 0x18003B4CC (sub_18003B4CC.c)
 *     sub_1800D5130 @ 0x1800D5130 (sub_1800D5130.c)
 *     sub_1800D53B8 @ 0x1800D53B8 (sub_1800D53B8.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180159FBC @ 0x180159FBC (sub_180159FBC.c)
 *     sub_18015A094 @ 0x18015A094 (sub_18015A094.c)
 */

__int64 __fastcall sub_1800D3D10(HWND hWnd, UINT Msg, WPARAM wParam, LONG_PTR *lParam)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 (__fastcall *v10)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *); // rsi
  __int64 v11; // rsi
  LONG_PTR v12; // rax
  IRawElementProviderSimple **v14; // rsi
  LONG_PTR v15; // rbx
  LONG_PTR v16; // r8
  __int64 (__fastcall *v17)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *); // rdi
  __int64 v18; // r9
  int v19; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]

  if ( Msg != 129 )
  {
    WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
    v9 = WindowLongPtrW;
    if ( !WindowLongPtrW )
      return SHDefWindowProc(hWnd, Msg, wParam, lParam);
    _InterlockedIncrement((volatile signed __int32 *)(WindowLongPtrW + 76));
    v10 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, _QWORD, WPARAM, LONG_PTR *))(WindowLongPtrW + 80);
    if ( (char *)v10 != (char *)sub_1800D5130 )
    {
      v12 = v10(WindowLongPtrW + 80, hWnd, Msg, wParam, lParam);
      goto LABEL_7;
    }
    v11 = 0LL;
    if ( Msg == 61 )
    {
      if ( lParam == (LONG_PTR *)-25LL )
      {
        v14 = (IRawElementProviderSimple **)(WindowLongPtrW + 168);
        if ( !*(_QWORD *)(WindowLongPtrW + 168) )
        {
          sub_180134398(WindowLongPtrW + 168);
          v19 = sub_18003B4CC(*(_QWORD *)(v9 + 88), (__int64)L"TabletModeCoverWindow", 0LL, v18, (_QWORD *)(v9 + 168));
          if ( v19 < 0 )
            sub_180145174(
              retaddr,
              206LL,
              "shell\\twinui\\tabletmode\\lib\\tabletmodecoverwindow.cpp",
              (unsigned int)v19);
        }
        if ( *v14 )
        {
          v12 = UiaReturnRawElementProvider(*(HWND *)(v9 + 88), wParam, -25LL, *v14);
          goto LABEL_7;
        }
      }
    }
    else if ( Msg < 0x3E || Msg >= 0x201 )
    {
      if ( Msg > 0x246 )
      {
        if ( Msg == 1025 )
        {
          sub_1800D53B8(WindowLongPtrW);
          goto LABEL_8;
        }
        if ( Msg != 583 )
        {
          if ( Msg == 32769 && (wParam & 1) != 0 )
            sub_18015A094(WindowLongPtrW);
          goto LABEL_6;
        }
      }
      else
      {
        switch ( Msg )
        {
          case 0x246u:
            goto LABEL_37;
          case 0x10u:
            goto LABEL_8;
          case 0x21u:
            v11 = 3LL;
            goto LABEL_8;
          case 0x201u:
LABEL_37:
            *(_BYTE *)(WindowLongPtrW + 204) = 1;
            goto LABEL_8;
        }
        if ( Msg != 514 )
          goto LABEL_6;
      }
      sub_180159FBC(WindowLongPtrW);
      goto LABEL_8;
    }
LABEL_6:
    v12 = DefWindowProcW(hWnd, Msg, wParam, (LPARAM)lParam);
LABEL_7:
    v11 = v12;
LABEL_8:
    if ( Msg == 130 )
    {
      SetWindowLongPtrW(hWnd, 0, 0LL);
      *(_QWORD *)(v9 + 88) = 0LL;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 76), 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(LONG_PTR, __int64))(*(_QWORD *)v9 + 40LL))(v9, 1LL);
      if ( qword_18075FC18 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 16LL))(qword_18075FC18);
    }
    return v11;
  }
  v15 = *lParam;
  if ( !*lParam )
    return 0LL;
  v16 = *lParam;
  *(_QWORD *)(v15 + 88) = hWnd;
  SetWindowLongPtrW(hWnd, 0, v16);
  v17 = **(__int64 (__fastcall ***)(LONG_PTR, HWND, __int64, WPARAM, LONG_PTR *))(v15 + 80);
  if ( (char *)v17 == (char *)sub_1800D5130 )
    return sub_1800D5130(v15 + 80, hWnd, 129LL, wParam, lParam);
  else
    return v17(v15 + 80, hWnd, 129LL, wParam, lParam);
}
