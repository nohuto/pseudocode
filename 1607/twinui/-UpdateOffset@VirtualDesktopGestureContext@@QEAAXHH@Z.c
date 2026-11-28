/*
 * XREFs of ?UpdateOffset@VirtualDesktopGestureContext@@QEAAXHH@Z @ 0x18055845C
 * Callers:
 *     ?ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z @ 0x180556190 (-ContinueSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z @ 0x180555C68 (-AddVelocityToHistory@VirtualDesktopGestureContext@@AEAAXH@Z.c)
 *     ?CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z @ 0x1805561E8 (-CreateAdjacentDesktop@VirtualDesktopGestureContext@@AEAAJPEA_NIH@Z.c)
 *     ?RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z @ 0x180557A90 (-RemoveAdjacentThumbnails@VirtualDesktopGestureContext@@AEAAXI@Z.c)
 *     ?UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z @ 0x1805586C4 (-UpdateOffset@VirtualDesktopGestureWindow@@QEAAXM@Z.c)
 */

void __fastcall VirtualDesktopGestureContext::UpdateOffset(VirtualDesktopGestureContext *this, int a2, int a3)
{
  __int64 v3; // rdi
  int v4; // ebp
  int v5; // esi
  double v7; // xmm2_8
  bool v8; // sf
  int AdjacentDesktop; // eax
  int v10; // eax
  float v11; // xmm6_4
  float v12; // xmm0_4
  double v13; // xmm1_8
  float v14; // xmm0_4
  VirtualDesktopGestureWindow **v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0LL;
  v4 = a3;
  v5 = a2;
  if ( *((_BYTE *)this + 66) )
  {
    v5 = -a2;
    v4 = -a3;
  }
  VirtualDesktopGestureContext::AddVelocityToHistory(this, v4);
  v7 = (double)(int)abs32(v4) * 1000.0 / (double)*((int *)this + 12);
  if ( v7 > 1.5 )
    v5 = (int)(1.5 / v7 * (double)v5);
  *((_DWORD *)this + 14) += v5;
  v8 = *((int *)this + 14) < 0;
  if ( *((int *)this + 14) > 0 )
  {
    if ( !*((_BYTE *)this + 65) )
    {
      if ( !*((_BYTE *)this + 60) )
      {
        AdjacentDesktop = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 62, 3u, -1);
        if ( AdjacentDesktop >= 0 )
          *((_BYTE *)this + 60) = 1;
        else
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x21A,
            (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
            (const char *)(unsigned int)AdjacentDesktop);
      }
      if ( *((_BYTE *)this + 62) && (double)*((int *)this + 14) >= (double)*((int *)this + 12) * 0.1 )
      {
        VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 4);
        *((_BYTE *)this + 63) = 0;
LABEL_24:
        *((_BYTE *)this + 65) = 1;
        goto LABEL_25;
      }
      goto LABEL_25;
    }
    v8 = *((int *)this + 14) < 0;
  }
  if ( v8 && !*((_BYTE *)this + 65) )
  {
    if ( !*((_BYTE *)this + 61) )
    {
      v10 = VirtualDesktopGestureContext::CreateAdjacentDesktop(this, (bool *)this + 63, 4u, 1);
      if ( v10 >= 0 )
        *((_BYTE *)this + 61) = 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22B,
          (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)(unsigned int)v10);
    }
    if ( *((_BYTE *)this + 63) && (double)-*((_DWORD *)this + 14) >= (double)*((int *)this + 12) * 0.1 )
    {
      VirtualDesktopGestureContext::RemoveAdjacentThumbnails(this, 3);
      *((_BYTE *)this + 62) = 0;
      goto LABEL_24;
    }
  }
LABEL_25:
  v11 = (float)*((int *)this + 14) / (float)*((int *)this + 12);
  v12 = (float)(*((_BYTE *)this + 62) != 0);
  if ( v11 <= v12 )
  {
    v14 = (float)-(*((_BYTE *)this + 63) != 0);
    if ( v14 <= v11 )
      goto LABEL_30;
    v13 = (float)(v14 - v11) * 0.8 + v11;
  }
  else
  {
    v13 = v11 - (float)(v11 - v12) * 0.8;
  }
  v11 = v13;
LABEL_30:
  v15 = (VirtualDesktopGestureWindow **)*((_QWORD *)this + 9);
  v16 = *((_QWORD *)this + 10);
  v17 = (unsigned __int64)(8 * v16 + 7) >> 3;
  if ( v15 > &v15[v16] )
    v17 = 0LL;
  if ( v17 )
  {
    do
    {
      VirtualDesktopGestureWindow::UpdateOffset(*v15, v11);
      ++v3;
      ++v15;
    }
    while ( v3 != v17 );
  }
}
