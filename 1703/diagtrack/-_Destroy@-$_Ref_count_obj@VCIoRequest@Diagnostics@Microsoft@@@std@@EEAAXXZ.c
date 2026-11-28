/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCIoRequest@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180104D80
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x180070850 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CIoRequest>::_Destroy(__int64 a1, void *a2)
{
  wil::details *v3; // rcx

  v3 = *(wil::details **)(a1 + 96);
  if ( v3 )
    wil::details::CloseHandle(v3, a2);
  std::vector<unsigned char>::_Tidy(a1 + 40);
}
