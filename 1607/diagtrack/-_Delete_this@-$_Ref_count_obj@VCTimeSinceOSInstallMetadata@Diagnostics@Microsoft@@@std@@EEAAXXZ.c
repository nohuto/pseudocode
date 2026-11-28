/*
 * XREFs of ?_Delete_this@?$_Ref_count_obj@VCTimeSinceOSInstallMetadata@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180049F30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CTimeSinceOSInstallMetadata>::_Delete_this(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 16LL))(a1, 1LL);
  return result;
}
