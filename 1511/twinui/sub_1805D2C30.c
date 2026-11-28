/*
 * XREFs of sub_1805D2C30 @ 0x1805D2C30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1804C2058 @ 0x1804C2058 (sub_1804C2058.c)
 *     sub_1805CF074 @ 0x1805CF074 (sub_1805CF074.c)
 *     sub_1805CF5C8 @ 0x1805CF5C8 (sub_1805CF5C8.c)
 *     sub_1805CFC6C @ 0x1805CFC6C (sub_1805CFC6C.c)
 *     sub_1805D00F4 @ 0x1805D00F4 (sub_1805D00F4.c)
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D033C @ 0x1805D033C (sub_1805D033C.c)
 *     sub_1805D05F4 @ 0x1805D05F4 (sub_1805D05F4.c)
 *     sub_1805D0744 @ 0x1805D0744 (sub_1805D0744.c)
 *     sub_1805D0868 @ 0x1805D0868 (sub_1805D0868.c)
 *     sub_1805D0A38 @ 0x1805D0A38 (sub_1805D0A38.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D2988 @ 0x1805D2988 (sub_1805D2988.c)
 *     sub_1805D2AF4 @ 0x1805D2AF4 (sub_1805D2AF4.c)
 *     sub_1805D5058 @ 0x1805D5058 (sub_1805D5058.c)
 *     sub_1805D5104 @ 0x1805D5104 (sub_1805D5104.c)
 *     sub_1805D5548 @ 0x1805D5548 (sub_1805D5548.c)
 */

LRESULT __fastcall sub_1805D2C30(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v8; // rsi
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rcx
  DirectUI::Element *v16; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( Msg > 0x43F )
  {
    switch ( Msg )
    {
      case 0x440u:
        if ( *(_QWORD *)(WindowLongPtrW + 760) )
          sub_1805D033C(WindowLongPtrW);
        return v8;
      case 0x441u:
        sub_1805CFC6C(WindowLongPtrW, wParam);
        return v8;
      case 0x464u:
        if ( !wParam )
          return v8;
        sub_1805D5058(
          *(_QWORD *)(WindowLongPtrW + 440),
          lParam,
          wParam + 16,
          *(_QWORD *)(wParam + 1056),
          wParam + 536,
          1);
        break;
      case 0x465u:
        if ( !wParam )
          return v8;
        sub_1805D5548(*(_QWORD *)(WindowLongPtrW + 440), wParam + 16);
        break;
      case 0x466u:
        if ( (int)sub_1805D5104(*(_QWORD *)(WindowLongPtrW + 440), lParam, &v16) >= 0 )
          DirectUI::Element::SetVisible(v16, wParam != 0);
        return v8;
      case 0x467u:
        (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 432))(
          WindowLongPtrW + 432,
          0LL,
          (unsigned int)wParam,
          (unsigned int)lParam);
        return v8;
      case 0x468u:
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = lParam;
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = wParam;
LABEL_31:
        sub_1805D241C(WindowLongPtrW);
        return v8;
      case 0x469u:
        v15 = *(_QWORD **)(WindowLongPtrW + 744);
        if ( v15 )
          sub_1801EBE40(v15);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 224) + 328LL))(*(_QWORD *)(WindowLongPtrW + 224));
        return v8;
      default:
        return DefWindowProcW(hWnd, Msg, wParam, lParam);
    }
    sub_1804C2058(wParam);
    return v8;
  }
  switch ( Msg )
  {
    case 0x43Fu:
      sub_1805D01CC((_QWORD *)WindowLongPtrW);
      return v8;
    case 0x113u:
      if ( wParam == *(_QWORD *)(WindowLongPtrW + 544) )
      {
        sub_1805CF074(WindowLongPtrW + 544, hWnd);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                hWnd,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        if ( wParam == *(_QWORD *)(WindowLongPtrW + 592) )
        {
          sub_1805CF074(WindowLongPtrW + 592, hWnd);
          sub_1805CF5C8(*(DirectUI::Element **)(WindowLongPtrW + 496));
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *(_QWORD *)(WindowLongPtrW + 640) = SetTimer(
                                                hWnd,
                                                *(_QWORD *)(WindowLongPtrW + 656),
                                                *(_DWORD *)(WindowLongPtrW + 664),
                                                0LL);
          return v8;
        }
        if ( wParam != *(_QWORD *)(WindowLongPtrW + 640) )
          return v8;
        sub_1805CF074(WindowLongPtrW + 640, hWnd);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
      goto LABEL_31;
    case 0x400u:
      if ( (unsigned int)WinSqmIsOptedIn() )
      {
        sub_1805D2AF4(WindowLongPtrW, 2u, v13, v14);
        *(_BYTE *)(WindowLongPtrW + 468) = 1;
      }
      sub_1805D0A38(WindowLongPtrW);
      break;
    case 0x414u:
      sub_1805D0744(WindowLongPtrW);
      return v8;
    case 0x428u:
      sub_1805D05F4((DirectUI::Element *)WindowLongPtrW);
      return v8;
    case 0x429u:
      if ( lParam )
        sub_1805D2988(WindowLongPtrW, lParam, v10, v11);
      break;
    default:
      switch ( Msg )
      {
        case 0x43Cu:
          sub_1805D0868(WindowLongPtrW);
          return v8;
        case 0x43Du:
          *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
          break;
        case 0x43Eu:
          break;
        default:
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
      }
      sub_1805D00F4((_QWORD *)WindowLongPtrW);
      return v8;
  }
  return v8;
}
