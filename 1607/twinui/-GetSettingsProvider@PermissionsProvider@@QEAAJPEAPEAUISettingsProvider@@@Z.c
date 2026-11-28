/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x1805B5DDC
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x1805B4454 (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4AF0 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, struct ISettingsProvider **a2)
{
  *a2 = 0LL;
  if ( *((_DWORD *)this + 4) == GetCurrentThreadId() )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))(*(_QWORD *)this + 8LL))(
             *(_QWORD *)(*(_QWORD *)this + 8LL),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             a2);
  else
    return AgileGitPtr::CopyLocal(
             (AgileGitPtr *)(*(_QWORD *)this + 16LL),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             (void **)a2);
}
