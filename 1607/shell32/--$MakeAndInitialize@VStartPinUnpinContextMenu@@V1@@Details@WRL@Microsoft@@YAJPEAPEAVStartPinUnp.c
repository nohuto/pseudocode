/*
 * XREFs of ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x180183E44
 * Callers:
 *     CPinToStartScreen_CreateInstance @ 0x180183EF0 (CPinToStartScreen_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@Z @ 0x18007C000 (-Attach@-$ComPtr@VStartPinUnpinContextMenu@@@WRL@Microsoft@@QEAAXPEAVStartPinUnpinContextMenu@@@.c)
 *     ??0StartPinUnpinContextMenu@@QEAA@XZ @ 0x180184130 (--0StartPinUnpinContextMenu@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x1801842A8 (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,StartPinUnpinContextMenu>(
        StartPinUnpinContextMenu **a1)
{
  StartPinUnpinContextMenu *v2; // rax
  StartPinUnpinContextMenu *started; // rax
  StartPinUnpinContextMenu *v4; // rbx
  int v5; // edi
  StartPinUnpinContextMenu *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v7 = 0LL;
  v2 = (StartPinUnpinContextMenu *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v2 )
  {
    started = StartPinUnpinContextMenu::StartPinUnpinContextMenu(v2);
    Microsoft::WRL::ComPtr<StartPinUnpinContextMenu>::Attach((__int64 *)&v7, (__int64)started);
    v4 = v7;
    v5 = StartPinUnpinContextMenu::RuntimeClassInitialize(v7);
    if ( v5 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(StartPinUnpinContextMenu *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v5 = 0;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
