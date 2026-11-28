/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BF220
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?DoVerbInPlaceActivate@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BF360 (-DoVerbInPlaceActivate@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@.c)
 *     ?DoVerbPrimary@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BF3B0 (-DoVerbPrimary@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BF480 (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804C0AC0 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerb(
        __int64 a1,
        const struct tagRECT *a2,
        const struct tagRECT *a3,
        __int64 a4,
        int a5,
        HWND a6)
{
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  ATL::CComControlBase *v10; // rcx
  int v11; // edx
  __int64 v12; // rbx
  HWND v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx

  if ( a1 )
    v6 = a1 - 264;
  else
    v6 = 0LL;
  result = 2147500033LL;
  switch ( (_DWORD)a2 )
  {
    case 0xFFFFFFF9:
      return ATL::CComControlBase::DoVerbProperties((ATL::CComControlBase *)(v6 + 64), a2, a6);
    case 0xFFFFFFFA:
      return 0LL;
    case 0xFFFFFFFB:
      return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbInPlaceActivate(v6 + 264);
  }
  if ( (_DWORD)a2 != -4 )
  {
    switch ( (_DWORD)a2 )
    {
      case 0xFFFFFFFD:
        if ( v6 == -264 )
          v12 = 0LL;
        else
          v12 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v12 + 280) + 48LL))(v12 + 280);
        v13 = *(HWND *)(v12 + 184);
        if ( v13 )
          ShowWindow(v13, 0);
        break;
      case 0xFFFFFFFE:
        break;
      case 0xFFFFFFFF:
        v8 = v6 + 264;
        if ( v8 )
          v9 = v8 - 264;
        else
          v9 = 0LL;
        v10 = (ATL::CComControlBase *)(v9 + 64);
        v11 = -1;
        goto LABEL_17;
      case 0:
        return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(v6 + 264, a2, a6);
      default:
        return result;
    }
    return 0LL;
  }
  v14 = v6 + 264;
  if ( v14 )
    v15 = v14 - 264;
  else
    v15 = 0LL;
  result = 0LL;
  if ( (*(_BYTE *)(v15 + 168) & 8) == 0 )
  {
    v10 = (ATL::CComControlBase *)(v15 + 64);
    v11 = -4;
LABEL_17:
    result = ATL::CComControlBase::InPlaceActivate(v10, v11, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
