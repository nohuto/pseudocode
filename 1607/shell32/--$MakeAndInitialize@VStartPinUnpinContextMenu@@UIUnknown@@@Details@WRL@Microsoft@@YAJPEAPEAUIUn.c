/*
 * XREFs of ??$MakeAndInitialize@VStartPinUnpinContextMenu@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180565B50
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180565C90 (-CreateInstance@-$SimpleClassFactory@VStartPinUnpinContextMenu@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ??0StartPinUnpinContextMenu@@QEAA@XZ @ 0x180184130 (--0StartPinUnpinContextMenu@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x1801842A8 (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,IUnknown>(_QWORD *a1)
{
  StartPinUnpinContextMenu *v2; // rax
  int v3; // edi
  StartPinUnpinContextMenu *started; // rax
  StartPinUnpinContextMenu *v5; // rbx
  StartPinUnpinContextMenu *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = (StartPinUnpinContextMenu *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    started = StartPinUnpinContextMenu::StartPinUnpinContextMenu(v2);
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach((__int64 *)&v7, (__int64)started);
    v5 = v7;
    v3 = StartPinUnpinContextMenu::RuntimeClassInitialize(v7);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(StartPinUnpinContextMenu *, GUID *, _QWORD *))v5)(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v3;
}
