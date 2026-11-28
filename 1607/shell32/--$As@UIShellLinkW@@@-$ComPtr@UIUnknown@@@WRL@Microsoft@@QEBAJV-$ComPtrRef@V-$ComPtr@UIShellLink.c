/*
 * XREFs of ??$As@UIShellLinkW@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@@Details@12@@Z @ 0x180136B1C
 * Callers:
 *     ?_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x1801362A4 (-_UpdateJumpList@ActivityTracker@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IUnknown>::As<IShellLinkW>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_000214f9_0000_0000_c000_000000000046,
           a2);
}
