/*
 * XREFs of ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043EB78
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18043EA50 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043EBC0 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?FireViewChange@CComControlBase@ATL@@QEAAJXZ @ 0x18043F408 (-FireViewChange@CComControlBase@ATL@@QEAAJXZ.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804403BC (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(
        __int64 a1,
        __int64 a2,
        const struct tagRECT *a3)
{
  __int64 v3; // rdi
  int v4; // ebx

  v3 = -(__int64)(a1 != 0) & (a1 - 264);
  v4 = ATL::CComControlBase::InPlaceActivate((ATL::CComControlBase *)(v3 + 64), -5, a3);
  if ( v4 >= 0 )
  {
    v4 = 0;
    ATL::CComControlBase::FireViewChange((ATL::CComControlBase *)(v3 + 64));
  }
  return (unsigned int)v4;
}
