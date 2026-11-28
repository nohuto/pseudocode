/*
 * XREFs of ??$Make@VCTileActivateBehavior@@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileActivateBehavior@@@12@AEAW4ACTIVATION_TRIGGER_FLAGS@@@Z @ 0x1803F5E30
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x1803F640C (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0WrlIDuiBehaviorImpl@@QEAA@XZ @ 0x18028A32C (--0WrlIDuiBehaviorImpl@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18028A870 (-Release@-$RuntimeClass@U-$InterfaceList@UIDuiBehavior@@VNil@Details@WRL@Microsoft@@@Details@WRL.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CTileActivateBehavior,enum ACTIVATION_TRIGGER_FLAGS &>(
        __int64 *a1,
        int *a2)
{
  WrlIDuiBehaviorImpl *v4; // rax
  WrlIDuiBehaviorImpl *v5; // rbx
  int v6; // edi
  volatile int *v7; // rdx

  *a1 = 0LL;
  v4 = (WrlIDuiBehaviorImpl *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    WrlIDuiBehaviorImpl::WrlIDuiBehaviorImpl(v4);
    *((_QWORD *)v5 + 2) = 0LL;
    *(_QWORD *)v5 = &CTileActivateBehavior::`vftable';
    *((_DWORD *)v5 + 6) = v6;
    *((_BYTE *)v5 + 28) = 0;
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDuiBehavior,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        *a1,
        v7);
    *a1 = (__int64)v5;
  }
  return a1;
}
