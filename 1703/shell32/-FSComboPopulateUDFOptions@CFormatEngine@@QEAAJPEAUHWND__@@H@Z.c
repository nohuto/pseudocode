/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1801EE244
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1801EF5C4 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1801ED630 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1801EE3B0 (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 *     SHFormatMessageArgAlloc @ 0x18048368C (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  WCHAR *v6; // rax
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR v10[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v10, 64);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= *((_DWORD *)this + 214) )
      break;
    if ( !StrCmpICW((LPCWSTR)(208LL * v5 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v6 = Buffer;
      if ( (*(_BYTE *)(*((_QWORD *)this + 106) + 208LL * v5) & 4) != 0 )
        v6 = v10;
      v4 = SHFormatMessageArgAlloc(1024LL, v6, 0LL, 0LL, hMem, L"UDF");
      if ( v4 >= 0 )
      {
        if ( (unsigned int)AddComboStringAndData(a2, (LPARAM)hMem[0], v5) == -1 )
          v4 = -2147467259;
        LocalFree(hMem[0]);
      }
    }
    ++v5;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    CFormatEngine::FSComboSelectFS(this, a2, 1u);
  return (unsigned int)v4;
}
