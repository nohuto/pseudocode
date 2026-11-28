/*
 * XREFs of ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAD7C
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BAC10 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BADCC (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x1804BB598 (-FireViewChange@CComControlBase@ATL@@QEAAJXZ.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804BC724 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(
        __int64 a1,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rax
  ATL::CComControlBase *v4; // rdi
  int v5; // ebx

  if ( a1 )
    v3 = a1 - 264;
  else
    v3 = 0LL;
  v4 = (ATL::CComControlBase *)(v3 + 64);
  v5 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)(v3 + 64), -5, a3);
  if ( v5 >= 0 )
  {
    v5 = 0;
    ATL::CComControlBase::FireViewChange(v4);
  }
  return (unsigned int)v5;
}
