/*
 * XREFs of ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180235F20
 * Callers:
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800285CC (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180408FE0 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     GetShellClassInfo @ 0x1801E9B34 (GetShellClassInfo.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C0024 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

void __fastcall CMountPoint::_UpdateCommentFromDesktopINI(WCHAR *this)
{
  HRESULT v2; // eax
  WCHAR pszSource[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( (unsigned int)GetShellClassInfo(this + 26, (__int64)L"InfoTip", pszSource) )
  {
    v2 = SHLoadIndirectString(pszSource, pszSource, 0x104u, 0LL);
  }
  else
  {
    pszSource[0] = 0;
    v2 = -2147467259;
  }
  if ( v2 >= 0 )
    CRegSupport::RSSetTextValue((CRegSupport *)this, 0LL, L"_CommentFromDesktopINI", pszSource, 0);
}
