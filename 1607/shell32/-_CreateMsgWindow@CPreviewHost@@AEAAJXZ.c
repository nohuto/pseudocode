/*
 * XREFs of ?_CreateMsgWindow@CPreviewHost@@AEAAJXZ @ 0x1800515CC
 * Callers:
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18008FADC (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CPreviewHost::_CreateMsgWindow(CPreviewHost *this)
{
  unsigned int v2; // edi
  __int64 Window; // rax
  __int64 v4; // rcx
  WNDCLASSEXW v6; // [rsp+60h] [rbp-68h] BYREF

  memset_0(&v6.style, 0, 0x4CuLL);
  v6.hInstance = (HINSTANCE)*((_QWORD *)this + 2);
  v6.cbSize = 80;
  v6.lpfnWndProc = (WNDPROC)CPreviewHost::MsgWndProc;
  v6.style = 0x4000;
  v6.lpszClassName = L"Shell Preview Extension Host Foreground Msg";
  RegisterClassExW(&v6);
  v2 = 0;
  Window = SHFusionCreateWindowEx(
             0,
             L"Shell Preview Extension Host Foreground Msg",
             0LL,
             0x8000000u,
             0,
             0,
             0,
             0,
             HWND_MESSAGE,
             0LL,
             0LL,
             this);
  *((_QWORD *)this + 7) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError(v4);
  return v2;
}
