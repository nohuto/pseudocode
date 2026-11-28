/*
 * XREFs of ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180431BD0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetSetSettings @ 0x180030920 (SHGetSetSettings.c)
 */

__int64 __fastcall CActiveDesktop::Write(CActiveDesktop *this, const unsigned __int16 *a2, struct tagVARIANT *a3)
{
  unsigned int v6; // edi
  int v7; // eax
  HWND ShellWindow; // rbx

  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v6 = -2147467259;
    v7 = StrCmpICW(a2, L"IgnorePolicies");
    if ( !v7 && a3->vt == 11 )
    {
      LOBYTE(v7) = a3->iVal == 0xFFFF;
      *((_DWORD *)this + 277) = v7;
      return 0;
    }
    if ( !StrCmpICW(a2, L"TSConnectEvent") && a3->vt == 11 )
    {
      ShellWindow = GetShellWindow();
      SHGetSetSettings(0LL, 0, 1);
      SendMessageW(ShellWindow, 0x1Au, 0x14uLL, (LPARAM)L"RefreshDesktop");
      return 0;
    }
  }
  return v6;
}
