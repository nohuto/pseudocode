/*
 * XREFs of EditBox_TranslateAcceleratorST @ 0x18047E8A4
 * Callers:
 *     ?TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z @ 0x1803A0E40 (-TranslateAcceleratorW@CProperTreeHost@@QEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EditBox_TranslateAcceleratorST(MSG *lpMsg)
{
  WPARAM wParam; // rax
  bool v4; // zf

  if ( lpMsg->message < 0x100 )
    return 1LL;
  if ( lpMsg->message <= 0x101 )
  {
    if ( lpMsg->wParam == 9 )
      return 1LL;
    if ( GetKeyState(17) >= 0 )
    {
      if ( lpMsg->wParam >= 0x74 && (lpMsg->wParam <= 0x75 || lpMsg->wParam == 122) )
        return 1LL;
      goto LABEL_24;
    }
    wParam = lpMsg->wParam;
    if ( wParam > 0x73 )
      return 1LL;
    if ( (unsigned int)wParam > 0x56 )
    {
      if ( (_DWORD)wParam == 88 || (_DWORD)wParam == 90 )
        goto LABEL_24;
      v4 = (_DWORD)wParam == 115;
    }
    else
    {
      if ( (_DWORD)wParam == 86 )
        goto LABEL_24;
      if ( (unsigned int)wParam < 0x23 )
        return 1LL;
      if ( (unsigned int)wParam <= 0x28 )
        goto LABEL_24;
      if ( (unsigned int)wParam <= 0x2C )
        return 1LL;
      if ( (unsigned int)wParam <= 0x2E || (_DWORD)wParam == 65 )
        goto LABEL_24;
      v4 = (_DWORD)wParam == 67;
    }
    if ( !v4 )
      return 1LL;
    goto LABEL_24;
  }
  if ( lpMsg->message != 258 )
    return 1LL;
LABEL_24:
  TranslateMessage(lpMsg);
  DispatchMessageW(lpMsg);
  return 0LL;
}
