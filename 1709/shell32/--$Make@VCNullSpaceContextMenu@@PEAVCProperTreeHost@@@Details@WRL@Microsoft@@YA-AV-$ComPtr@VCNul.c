/*
 * XREFs of ??$Make@VCNullSpaceContextMenu@@PEAVCProperTreeHost@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNullSpaceContextMenu@@@12@$$QEAPEAVCProperTreeHost@@@Z @ 0x1803A0430
 * Callers:
 *     ?OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A17E0 (-OnBeforeContextMenu@CProperTreeHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A2800 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearch.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CNullSpaceContextMenu,CProperTreeHost *>(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  struct Microsoft::WRL::Details::ModuleBase *v7; // rcx

  *a1 = 0LL;
  v4 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&TLV::nothrow);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v4 + 3) = 1;
    *v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IContextMenu>::`vftable';
    if ( v7 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
    v5[2] = v6;
    *v5 = &CNullSpaceContextMenu::`vftable';
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
    *a1 = v5;
  }
  return a1;
}
