/*
 * XREFs of ??$As@UIDXGIDevice1@@@?$ComPtr@UID3D11Device@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDXGIDevice1@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A948
 * Callers:
 *     ?InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z @ 0x18037B668 (-InitializeDComp@CStartSizingFrame@@AEAAJPEAUHWND__@@@Z.c)
 *     ?InitDComp@CFilePickerController@@AEAAJXZ @ 0x180497CB0 (-InitDComp@CFilePickerController@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ID3D11Device>::As<IDXGIDevice1>(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx

  v4 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_77db970f_6276_48ba_ba28_070143b4392c,
           a2);
}
