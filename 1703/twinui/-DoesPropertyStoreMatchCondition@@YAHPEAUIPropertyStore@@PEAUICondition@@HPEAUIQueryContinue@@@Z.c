/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18039EE6C
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x1803A4B90 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1803F1E48 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x1804BE77C (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180381550 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(IPropertyStore *pps, ICondition *pc, int a3, IQueryContinue *a4)
{
  tagCONDITIONEVALPROPS *v6; // r8
  int DoesItemMatchCondition; // eax
  unsigned int v8; // ecx
  tagCONDITIONEVALINFO ci; // [rsp+20h] [rbp-58h] BYREF
  int fMatch; // [rsp+90h] [rbp+18h] BYREF

  fMatch = 0;
  memset_0(&ci.pc, 0, 0x40uLL);
  ci.fFormat = 0;
  ci.pps = pps;
  ci.pc = pc;
  memset(&ci.ppip, 0, 24);
  DoesItemMatchCondition = GrepDoesItemMatchCondition(&ci, &fMatch, v6);
  v8 = fMatch;
  if ( DoesItemMatchCondition < 0 )
    return 0;
  return v8;
}
