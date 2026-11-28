/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800AEFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18002B7C8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::IoRequest>::_Destroy(__int64 a1, void *a2)
{
  wil::details *v3; // rcx

  v3 = *(wil::details **)(a1 + 96);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::vector<enum StorageBufferType>::_Tidy(a1 + 40);
}
