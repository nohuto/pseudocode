/*
 * XREFs of ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EEBFC
 * Callers:
 *     ?PostAppResetToast@@YAJPEBG00@Z @ 0x1802F0F5C (-PostAppResetToast@@YAJPEBG00@Z.c)
 *     ?_ExportDefaultAssociations@@YAJAEAV?$CSimplePointerArrayCoTaskMem@UAssociationElement@@V?$CSimpleArrayStandardCompareHelper@PEAUAssociationElement@@@@@@@Z @ 0x1804052AC (-_ExportDefaultAssociations@@YAJAEAV-$CSimplePointerArrayCoTaskMem@UAssociationElement@@V-$CSimp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
           a2);
}
