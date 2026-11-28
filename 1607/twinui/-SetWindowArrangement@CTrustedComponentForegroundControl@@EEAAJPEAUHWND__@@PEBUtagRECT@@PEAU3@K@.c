/*
 * XREFs of ?SetWindowArrangement@CTrustedComponentForegroundControl@@EEAAJPEAUHWND__@@PEBUtagRECT@@PEAU3@K@Z @ 0x18005C0E0
 * Callers:
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTrustedComponentForegroundControl::SetWindowArrangement(
        CTrustedComponentForegroundControl *this,
        HWND a2,
        const struct tagRECT *a3,
        struct tagRECT *a4,
        unsigned int a5)
{
  CPrivilegedArrangementOperations *Ptr; // r10
  __int64 (__fastcall *v6)(CPrivilegedArrangementOperations *__hidden, HWND, const struct tagRECT *, struct tagRECT *, unsigned int); // rax

  Ptr = (CPrivilegedArrangementOperations *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr;
  v6 = *(__int64 (__fastcall **)(CPrivilegedArrangementOperations *__hidden, HWND, const struct tagRECT *, struct tagRECT *, unsigned int))(*(_QWORD *)Ptr + 24LL);
  if ( v6 == CPrivilegedArrangementOperations::SetWindowArrangement )
    return CPrivilegedArrangementOperations::SetWindowArrangement(
             (CPrivilegedArrangementOperations *)CApplicationManagerUtility::g_pIAMGlobals[17].Ptr,
             a2,
             a3,
             a4,
             a5);
  else
    return v6(Ptr, a2, a3, a4, a5);
}
