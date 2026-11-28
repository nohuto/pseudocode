/*
 * XREFs of ??$As@UIHTMLElement@@@?$ComPtr@UIDispatch@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHTMLElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x18045B350
 * Callers:
 *     ?SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z @ 0x18045C3D4 (-SetFocusOnRow@CSharePointView@@AEAAJPEAUIHTMLElement@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDispatch>::As<IHTMLElement>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_3050f1ff_98b5_11cf_bb82_00aa00bdce0b,
           a2);
}
