/*
 * XREFs of ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x1801F1F04
 * Callers:
 *     ?ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z @ 0x1801F1E40 (-ValidateName@@YAXPEAVCFormatEngine@@PEAUHWND__@@@Z.c)
 *     ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180415800 (-OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPE.c)
 *     ?_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x180415FAC (-_OnNextClicked@CPrepareDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CFormatEngine::ValidateVolumeName(
        CFormatEngine *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HWND a4,
        HWND a5,
        int a6)
{
  LPCWSTR *v6; // rsi
  __int64 v8; // rdi
  unsigned int v12; // ebx
  UINT v13; // edi
  const wchar_t *v14; // rax
  LPARAM lParam[4]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Buffer[64]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR v18[128]; // [rsp+D0h] [rbp-30h] BYREF

  v6 = (LPCWSTR *)off_1805272A0;
  v8 = 0LL;
  v12 = 1;
  while ( StrCmpICW(*v6, a3) )
  {
    v8 = (unsigned int)(v8 + 1);
    v6 += 3;
    if ( (unsigned int)v8 >= 4 )
    {
      v13 = 0;
      goto LABEL_7;
    }
  }
  v14 = off_1805272A0[3 * v8 + 1];
  v13 = (UINT)off_1805272A0[3 * v8 + 2];
  if ( v14 )
    v12 = wcspbrk(a2, v14) == 0LL;
LABEL_7:
  if ( a4 )
    EnableWindow(a4, v12);
  if ( !v12 && (a6 || *((_DWORD *)this + 208)) )
  {
    LoadStringW(g_hinst, 0x7049u, Buffer, 64);
    LoadStringW(g_hinst, v13, v18, 128);
    lParam[3] = 0LL;
    lParam[1] = (LPARAM)Buffer;
    lParam[2] = (LPARAM)v18;
    LODWORD(lParam[0]) = 32;
    SetFocus(a5);
    SendMessageW(a5, 0x1503u, 0LL, (LPARAM)lParam);
  }
  *((_DWORD *)this + 208) = v12;
  return v12;
}
