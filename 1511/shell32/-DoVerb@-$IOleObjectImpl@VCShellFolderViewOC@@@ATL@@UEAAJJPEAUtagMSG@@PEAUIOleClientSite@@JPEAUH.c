/*
 * XREFs of ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BAC10
 * Callers:
 *     <none>
 * Callees:
 *     ?DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAE9C (-DoVerbProperties@CComControlBase@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z.c)
 *     ?InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z @ 0x1804BC724 (-InPlaceActivate@CComControlBase@ATL@@QEAAJJPEBUtagRECT@@@Z.c)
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
  __int64 v12; // rcx
  __int64 v13; // rcx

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
    if ( (_DWORD)a2 == -3 )
      return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(v6 + 264);
    if ( (_DWORD)a2 != -2 )
    {
      if ( (_DWORD)a2 != -1 )
      {
        if ( !(_DWORD)a2 )
          return ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbPrimary(v6 + 264, a2, a6);
        return result;
      }
      v8 = v6 + 264;
      if ( v8 )
        v9 = v8 - 264;
      else
        v9 = 0LL;
      v10 = (ATL::CComControlBase *)(v9 + 64);
      v11 = -1;
      goto LABEL_17;
    }
    return 0LL;
  }
  v12 = v6 + 264;
  if ( v12 )
    v13 = v12 - 264;
  else
    v13 = 0LL;
  result = 0LL;
  if ( (*(_BYTE *)(v13 + 168) & 8) == 0 )
  {
    v10 = (ATL::CComControlBase *)(v13 + 64);
    v11 = -4;
LABEL_17:
    result = ATL::CComControlBase::InPlaceActivate(v10, v11, a3);
    if ( (int)result >= 0 )
      return 0LL;
  }
  return result;
}
