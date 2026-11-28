/*
 * XREFs of ??$Make@VCWakeUIPopupCommand@@AEAIPEAUIPopupCommandHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWakeUIPopupCommand@@@12@AEAI$$QEAPEAUIPopupCommandHandler@@@Z @ 0x180483D78
 * Callers:
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x180484AC4 (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1802D8864 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommand@@VNil@Details@23@V5623@.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CWakeUIPopupCommand,unsigned int &,IPopupCommandHandler *>(
        _QWORD *a1,
        int *a2,
        __int64 *a3)
{
  LPVOID v6; // rax
  LPVOID v7; // rbx
  __int64 v8; // rsi
  int v9; // edi

  *a1 = 0LL;
  v6 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&TLV::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommand,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v6);
    *((_DWORD *)v7 + 4) = v9;
    *(_QWORD *)v7 = &CWakeUIPopupCommand::`vftable';
    *((_QWORD *)v7 + 3) = v8;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
