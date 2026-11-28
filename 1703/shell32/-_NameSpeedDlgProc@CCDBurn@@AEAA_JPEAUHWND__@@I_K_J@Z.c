/*
 * XREFs of ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4C30
 * Callers:
 *     ?s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8A40 (-s_NameSpeedDlgProc@CCDBurn@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B3C74 (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B3D58 (-_InitVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B3DFC (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PruneExts@CCDBurn@@AEAAXXZ @ 0x1801B5548 (-_PruneExts@CCDBurn@@AEAAXXZ.c)
 *     ?_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B56A8 (-_RecordAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5740 (-_RecordVolumeLabelEdit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B57A8 (-_RecordWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z @ 0x1801B67F0 (-_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_NameSpeedDlgProc(IPropertyBag **this, WCHAR *hDlg, int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  int v8; // r8d

  v5 = 0LL;
  if ( a3 == 78 )
  {
    switch ( *(_DWORD *)(a5 + 16) )
    {
      case 0xFFFFFF31:
        CCDBurn::_RecordVolumeLabelEdit((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_PruneExts((CCDBurn *)this);
        v5 = 1LL;
        PSPropertyBag_WriteDWORD(this[86], L"CurrentExt", 1u);
        CCDBurn::_SetExtPageFromPropBag((CCDBurn *)this, (HWND)hDlg, v8);
        break;
      case 0xFFFFFF37:
        CCDBurn::_RecordWriteSpeedSelection((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_RecordAutoCloseSelection((CCDBurn *)this, (HWND)hDlg);
        break;
      case 0xFFFFFF38:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 2LL);
        CCDBurn::_InitVolumeLabelEdit((CCDBurn *)this, (HWND)hDlg);
        CCDBurn::_InitWriteSpeedSelection((CCDBurn *)this, hDlg);
        CCDBurn::_InitAutoCloseSelection(this, (HWND)hDlg);
        return 1LL;
    }
  }
  return v5;
}
