/*
 * XREFs of ?get_IsApplicable@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800AF040
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessMediaItemHandler::get_IsApplicable(
        SystemSettings::DataModel::CDirectAccessMediaItemHandler *this,
        unsigned __int8 *a2)
{
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
  *a2 = byte_180404A68;
  return 0LL;
}
