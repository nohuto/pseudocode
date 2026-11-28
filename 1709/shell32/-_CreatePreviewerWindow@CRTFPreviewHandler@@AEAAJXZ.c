/*
 * XREFs of ?_CreatePreviewerWindow@CRTFPreviewHandler@@AEAAJXZ @ 0x1802B4CD8
 * Callers:
 *     ?DoPreview@CRTFPreviewHandler@@UEAAJXZ @ 0x1802B4880 (-DoPreview@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180084534 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180093A24 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRTFPreviewHandler::_CreatePreviewerWindow(CRTFPreviewHandler *this)
{
  int v2; // eax
  HWND v3; // rcx
  DWORD v4; // ebx
  HWND v5; // rcx
  unsigned int v6; // esi
  HWND Window; // rax
  int v9; // [rsp+70h] [rbp+8h] BYREF
  int v10; // [rsp+78h] [rbp+10h] BYREF

  v2 = IsBiDiLocalizedSystemEx((unsigned __int16 *)this);
  v3 = (HWND)*((_QWORD *)this + 8);
  v9 = 4;
  v4 = v2 != 0 ? 0x400000 : 0;
  SHLogicalToPhysicalDPI(v3, &v9, 0LL);
  v5 = (HWND)*((_QWORD *)this + 8);
  v10 = 4;
  SHLogicalToPhysicalDPI(v5, &v10, 0LL);
  v6 = 0;
  Window = SHFusionCreateWindowEx(
             v4,
             L"RICHEDIT50W",
             0LL,
             0x50200804u,
             *((_DWORD *)this + 18) + v10,
             *((_DWORD *)this + 19),
             *((_DWORD *)this + 20) - *((_DWORD *)this + 18) - v9,
             *((_DWORD *)this + 21) - *((_DWORD *)this + 19),
             *((HWND *)this + 7),
             0LL,
             g_hinst,
             0LL);
  *((_QWORD *)this + 8) = Window;
  if ( Window )
  {
    if ( !*((_DWORD *)this + 9) )
      SendMessageW(Window, 0x30u, *((_QWORD *)this + 6), 0LL);
    SendMessageW(*((HWND *)this + 8), 0x435u, 0LL, 0x10000LL);
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v6;
}
