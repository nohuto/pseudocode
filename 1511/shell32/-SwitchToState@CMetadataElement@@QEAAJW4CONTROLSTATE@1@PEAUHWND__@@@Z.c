/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x1804036DC
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180406728 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180413838 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x18003F12C (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18040395C (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x180403A64 (-_SwitchToInteractive@CMetadataElement@@AEAAJXZ.c)
 */

int __fastcall CMetadataElement::SwitchToState(CMetadataElement *a1, int a2, HWND a3)
{
  int result; // eax

  result = 1;
  if ( *((_DWORD *)a1 + 59) != a2 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        result = CMetadataElement::_SwitchToActive(a1, a3);
      }
      else
      {
        if ( a2 != 2 )
          return -2147467259;
        result = CMetadataElement::_SwitchToInteractive(a1);
      }
    }
    else
    {
      result = CMetadataElement::_SwitchToResting(a1);
    }
    if ( result >= 0 )
      *((_DWORD *)a1 + 59) = a2;
  }
  return result;
}
