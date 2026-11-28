/*
 * XREFs of ?GetLastActivationTimestamp@CClassicWindowExternal@@UEAAJPEAU_FILETIME@@@Z @ 0x1800EAB70
 * Callers:
 *     ?GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z @ 0x18009D4A0 (-GetLastActivationTimestamp@CWin32ApplicationView@@UEAAJPEA_K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CClassicWindowExternal::GetLastActivationTimestamp(
        CClassicWindowExternal *this,
        struct _FILETIME *a2)
{
  AcquireSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  LODWORD(this) = (*(__int64 (__fastcall **)(_QWORD, struct _FILETIME *))(**((_QWORD **)this + 6) + 64LL))(
                    *((_QWORD *)this + 6),
                    a2);
  ReleaseSRWLockShared(CApplicationManagerUtility::g_pIAMGlobals);
  return (unsigned int)this;
}
