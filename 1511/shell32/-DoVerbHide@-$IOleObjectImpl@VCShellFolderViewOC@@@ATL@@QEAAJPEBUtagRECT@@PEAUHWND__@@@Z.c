/*
 * XREFs of ?DoVerbHide@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@QEAAJPEBUtagRECT@@PEAUHWND__@@@Z @ 0x1804BAD14
 * Callers:
 *     ?DoVerb@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUHWND__@@PEBUtagRECT@@@Z @ 0x1804BAC10 (-DoVerb@-$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UEAAJJPEAUtagMSG@@PEAUIOleClientSite@@JPEAUH.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ATL::IOleObjectImpl<CShellFolderViewOC>::DoVerbHide(__int64 a1)
{
  __int64 v1; // rsi
  HWND v2; // rcx

  if ( a1 )
    v1 = a1 - 264;
  else
    v1 = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 280) + 48LL))(v1 + 280);
  v2 = *(HWND *)(v1 + 184);
  if ( v2 )
    ShowWindow(v2, 0);
  return 0LL;
}
