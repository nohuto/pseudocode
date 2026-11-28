/*
 * XREFs of ??$ExecuteReader@V_lambda_4acdba48eb68da5bd9e931d4c6f985f4_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_4acdba48eb68da5bd9e931d4c6f985f4_@@@Z @ 0x18029595C
 * Callers:
 *     ?GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802972E0 (-GetTopViewByID@CFolderTypeDescription@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1802980B0 (-_GetTopViewByID@CFolderTypeDescription@@AEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_4acdba48eb68da5bd9e931d4c6f985f4_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  int TopViewByID; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                         *(CFolderTypeDescription **)a2,
                         *(const struct _GUID **)(a2 + 8),
                         *(const struct _GUID **)(a2 + 16),
                         **(void ****)(a2 + 24)))
      : (TopViewByID = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        TopViewByID == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (TopViewByID = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), TopViewByID >= 0) )
    {
      TopViewByID = CFolderTypeDescription::_GetTopViewByID(
                      *(CFolderTypeDescription **)a2,
                      *(const struct _GUID **)(a2 + 8),
                      *(const struct _GUID **)(a2 + 16),
                      **(void ****)(a2 + 24));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)TopViewByID;
}
