/*
 * XREFs of ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@@Z @ 0x180457E30
 * Callers:
 *     ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z @ 0x180454B70 (-GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ??_GDDAScreenCapture@@QEAAPEAXI@Z @ 0x180454A58 (--_GDDAScreenCapture@@QEAAPEAXI@Z.c)
 *     ?Initialize@DDAScreenCapture@@AEAAJXZ @ 0x1804584A8 (-Initialize@DDAScreenCapture@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DDAScreenCapture::CreateInstance(struct DDAScreenCapture **a1)
{
  _QWORD *v2; // rax
  DDAScreenCapture *v3; // rdi
  DDAScreenCapture *v4; // rbx
  int v5; // eax
  unsigned int v6; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = operator new(0x88uLL);
  v3 = (DDAScreenCapture *)v2;
  if ( v2 )
  {
    *v2 = 0LL;
    v2[13] = 0LL;
    v2[14] = 0LL;
    v2[15] = 0LL;
    v2[16] = 0LL;
    memset_0(v2 + 1, 0, 0x60uLL);
  }
  else
  {
    v3 = 0LL;
  }
  v4 = v3;
  v5 = DDAScreenCapture::Initialize(v3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v4 = 0LL;
    *a1 = v3;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      (const char *)(unsigned int)v5);
  }
  if ( v4 )
    DDAScreenCapture::`scalar deleting destructor'(v4);
  return v6;
}
