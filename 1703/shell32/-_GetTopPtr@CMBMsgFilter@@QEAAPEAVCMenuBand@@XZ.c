/*
 * XREFs of ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800C20E0
 * Callers:
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800C20F0 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x180496380 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z @ 0x180497100 (-Push@CMBMsgFilter@@QEAAXPEAXPEAVCMenuBand@@PEAUIUnknown@@@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x180497724 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18049805C (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x1804986B8 (-_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z.c)
 * Callees:
 *     <none>
 */

struct CMenuBand *__fastcall CMBMsgFilter::_GetTopPtr(CMBMsgFilter *this)
{
  int v1; // edx
  struct CMenuBand *result; // rax

  v1 = *((_DWORD *)this + 4);
  result = 0LL;
  if ( v1 > 0 )
  {
    _mm_lfence();
    result = *(struct CMenuBand **)(*((_QWORD *)this + 3) + 48LL * (v1 - 1));
    if ( result )
      ++*((_DWORD *)result + 16);
  }
  return result;
}
