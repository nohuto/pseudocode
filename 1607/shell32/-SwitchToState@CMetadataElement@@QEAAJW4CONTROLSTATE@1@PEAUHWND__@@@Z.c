/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180422E6C
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180423F30 (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18042EF9C (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x1801216A8 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x1804230D4 (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x1804231DC (-_SwitchToInteractive@CMetadataElement@@AEAAJXZ.c)
 */

__int64 __fastcall CMetadataElement::SwitchToState(CMetadataElement *a1, int a2, HWND a3)
{
  __int64 result; // rax

  result = 1LL;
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
          return 2147500037LL;
        result = CMetadataElement::_SwitchToInteractive(a1);
      }
    }
    else
    {
      result = CMetadataElement::_SwitchToResting(a1);
    }
    if ( (int)result >= 0 )
      *((_DWORD *)a1 + 59) = a2;
  }
  return result;
}
