/*
 * XREFs of ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBDC0
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z @ 0x1800CD0AC (-SetListViewHost@BatchPositionChangesHelper@@QEAAXPEAUIListViewHost@@_N@Z.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::PrepareForBatchPositionChanges(HWND *this, char a2)
{
  HWND v4; // rcx

  wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(this, 0LL, 1LL);
  if ( ((_BYTE)this[106] & 0x20) != 0 && *((_BYTE *)this + 648) && a2 && ((_BYTE)this[106] & 4) != 0 )
    (*(void (__fastcall **)(HWND, __int64, _QWORD, _QWORD))(*(_QWORD *)this[91] + 648LL))(this[91], 0x80000LL, 0LL, 0LL);
  *((_BYTE *)this + 640) = 0;
  *((_BYTE *)this + 642) = 0;
  v4 = this[86];
  if ( v4 )
  {
    if ( !*((_DWORD *)this + 221) )
      SendMessageW(v4, 0xBu, 0LL, 0LL);
    ++*((_DWORD *)this + 221);
  }
}
