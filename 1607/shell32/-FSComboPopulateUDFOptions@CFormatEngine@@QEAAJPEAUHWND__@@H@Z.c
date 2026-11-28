/*
 * XREFs of ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x1802A587C
 * Callers:
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x1802A6C38 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatMessageArgAlloc @ 0x18016305C (SHFormatMessageArgAlloc.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x1802A4C28 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z @ 0x1802A59EC (-FSComboSelectFS@CFormatEngine@@QEAAXPEAUHWND__@@K@Z.c)
 */

__int64 __fastcall CFormatEngine::FSComboPopulateUDFOptions(CFormatEngine *this, HWND a2)
{
  int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 v7; // rax
  WCHAR *v8; // rdx
  unsigned int v9; // ecx
  __int64 v11; // [rsp+30h] [rbp-158h]
  __int64 v12; // [rsp+38h] [rbp-150h]
  HLOCAL hMem[2]; // [rsp+40h] [rbp-148h] BYREF
  WCHAR v14[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-B8h] BYREF

  LoadStringW(g_hinst, 0x3161u, Buffer, 64);
  LoadStringW(g_hinst, 0x3160u, v14, 64);
  v4 = 0;
  v5 = 0;
  do
  {
    if ( v5 >= *((_DWORD *)this + 214) )
      break;
    v6 = 208LL * v5;
    if ( !StrCmpICW((LPCWSTR)(v6 + *((_QWORD *)this + 106) + 136LL), L"UDF") )
    {
      v7 = *((_QWORD *)this + 106);
      v8 = v14;
      if ( (*(_BYTE *)(v7 + 208LL * v5) & 4) == 0 )
        v8 = Buffer;
      v9 = *(unsigned __int16 *)(v7 + v6 + 2);
      LODWORD(v12) = (unsigned __int8)v9;
      LODWORD(v11) = v9 >> 8;
      v4 = SHFormatMessageArgAlloc(1024, v8, 0, 0, (WCHAR *)hMem, L"UDF", v11, v12);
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
