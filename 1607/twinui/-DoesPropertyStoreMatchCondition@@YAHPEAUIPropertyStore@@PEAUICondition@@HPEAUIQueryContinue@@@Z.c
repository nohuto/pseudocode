/*
 * XREFs of ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x180484A44
 * Callers:
 *     ?_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18048A824 (-_ValidatePersistedLocationForMode@CPickerController@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z @ 0x1804D9FC8 (-QueryTargets@CQuickSharingTargetList@@QEAAJPEAUICondition@@@Z.c)
 *     ?_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@PEAUICondition@@PEAUSORTCOLUMN@@IIPEAUIObjectArray@@@Z @ 0x180589340 (-_InitializeWithFilterAndSortOptions@CExtensionList@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@UIExten.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x1804666B8 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 */

__int64 __fastcall DoesPropertyStoreMatchCondition(
        struct IPropertyStore *a1,
        struct ICondition *a2,
        __int64 a3,
        struct IQueryContinue *a4)
{
  struct tagCONDITIONEVALPROPS *v6; // r8
  int DoesItemMatchCondition; // eax
  unsigned int v8; // ecx
  struct IPropertyStore *v10; // [rsp+20h] [rbp-58h] BYREF
  struct ICondition *v11; // [rsp+28h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-38h]
  int v15; // [rsp+90h] [rbp+18h] BYREF

  v15 = 0;
  memset_0(&v11, 0, 0x40uLL);
  v12 = 0;
  v14 = 0LL;
  v10 = a1;
  v11 = a2;
  v13 = 0LL;
  DoesItemMatchCondition = GrepDoesItemMatchCondition((const struct tagCONDITIONEVALINFO *)&v10, &v15, v6);
  v8 = v15;
  if ( DoesItemMatchCondition < 0 )
    return 0;
  return v8;
}
