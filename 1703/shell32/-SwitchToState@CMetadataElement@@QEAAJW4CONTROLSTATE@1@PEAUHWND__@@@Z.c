/*
 * XREFs of ?SwitchToState@CMetadataElement@@QEAAJW4CONTROLSTATE@1@PEAUHWND__@@@Z @ 0x180392DD4
 * Callers:
 *     ?_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x18039556C (-_OnMetadataInteractionEvent@CPreviewMetadataInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x1803A1DCC (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ?_SwitchToResting@CMetadataElement@@AEAAJXZ @ 0x180014434 (-_SwitchToResting@CMetadataElement@@AEAAJXZ.c)
 *     ?_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z @ 0x18039301C (-_SwitchToActive@CMetadataElement@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_SwitchToInteractive@CMetadataElement@@AEAAJXZ @ 0x180393120 (-_SwitchToInteractive@CMetadataElement@@AEAAJXZ.c)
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
