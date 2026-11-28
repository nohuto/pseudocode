/*
 * XREFs of ?_SetWorkAreas@CDesktopBrowser@@IEAAX_NPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x1800CC440
 * Callers:
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x1800CC280 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x18002A3DC (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     SHIsTempDisplayMode @ 0x18007CC90 (SHIsTempDisplayMode.c)
 *     ?EqualRects@@YAHPEBUtagRECT@@0H@Z @ 0x180082180 (-EqualRects@@YAHPEBUtagRECT@@0H@Z.c)
 *     SHMapWindowRects @ 0x180082C98 (SHMapWindowRects.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

void __fastcall CDesktopBrowser::_SetWorkAreas(
        CDesktopBrowser *this,
        __int64 a2,
        HWND a3,
        unsigned int a4,
        struct tagRECT *Src)
{
  __int64 v7; // rbx
  unsigned __int16 *v8; // rcx
  unsigned __int16 *v9; // rcx
  int v10; // r9d
  LPARAM lParam[2]; // [rsp+20h] [rbp-E0h] BYREF
  struct tagRECT v12[16]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[256]; // [rsp+130h] [rbp+30h] BYREF

  LODWORD(lParam[0]) = 0;
  v7 = a4;
  if ( a4 - 1 > 0xF || (unsigned int)SHIsTempDisplayMode() )
    return;
  SendMessageW(a3, 0x1049u, 0LL, (LPARAM)lParam);
  if ( LODWORD(lParam[0]) )
  {
    SendMessageW(a3, 0x1046u, SLODWORD(lParam[0]), (LPARAM)v12);
    v10 = lParam[0];
    if ( LODWORD(lParam[0]) <= 1 )
    {
      if ( !(unsigned int)IsBiDiLocalizedSystemEx(v9) )
      {
LABEL_6:
        if ( LODWORD(lParam[0]) == (_DWORD)v7 && (unsigned int)EqualRects(Src, v12, v7) )
          return;
        goto LABEL_9;
      }
      v10 = lParam[0];
    }
    SHMapWindowRects(a3, 0LL, (__int64)v12, v10);
    goto LABEL_6;
  }
LABEL_9:
  if ( (_DWORD)v7 )
    memcpy_0(v13, Src, 16 * v7);
  if ( (unsigned int)v7 > 1 || (unsigned int)IsBiDiLocalizedSystemEx(v8) )
    SHMapWindowRects(0LL, a3, (__int64)Src, v7);
  SendMessageW(a3, 0x1041u, (int)v7, (LPARAM)Src);
  if ( (SendMessageW(a3, 0x1037u, 0LL, 0LL) & 0x80000) != 0 && !*((_BYTE *)this + 318) )
    SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x18uLL, (LPARAM)L"Desktop");
  if ( (_DWORD)v7 )
    memcpy_0((char *)this + 464, v13, 16 * v7);
  *((_DWORD *)this + 180) = v7;
}
