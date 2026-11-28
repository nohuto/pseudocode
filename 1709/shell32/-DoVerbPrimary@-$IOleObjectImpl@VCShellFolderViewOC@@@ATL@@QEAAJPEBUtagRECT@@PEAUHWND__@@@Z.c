/*
 * XREFs of ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043B8F0
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18043B780 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043B8A8 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x18043B9B8 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z @ 0x18043C630 (-GetProperty@CComDispatchDriver@ATL@@SAJPEAUIDispatch@@JPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(
        unsigned __int64 a1,
        const struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 v4; // rbx
  struct IDispatch *v5; // rcx
  unsigned int v6; // eax
  unsigned int v7; // ebx
  VARIANTARG pvarg; // [rsp+20h] [rbp-38h] BYREF

  v4 = (a1 - 264) & ((unsigned __int128)-(__int128)a1 >> 64);
  memset(&pvarg, 0, sizeof(pvarg));
  v5 = *(struct IDispatch **)(v4 + 0x70);
  if ( v5 && (int)ATL::CComDispatchDriver::GetProperty(v5, -709, &pvarg) >= 0 && pvarg.vt == 11 && !pvarg.iVal )
    v6 = ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v4 + 64), a2, (HWND)a3);
  else
    v6 = ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v4 + 264, (__int64)a2, a3);
  v7 = v6;
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return v7;
}
