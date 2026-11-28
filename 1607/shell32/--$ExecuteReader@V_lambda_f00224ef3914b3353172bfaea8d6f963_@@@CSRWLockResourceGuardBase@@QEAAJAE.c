/*
 * XREFs of ??$ExecuteReader@V_lambda_f00224ef3914b3353172bfaea8d6f963_@@@CSRWLockResourceGuardBase@@QEAAJAEBV_lambda_f00224ef3914b3353172bfaea8d6f963_@@@Z @ 0x180295DC8
 * Callers:
 *     ?GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180296BF0 (-GetMostRelevantPropertyList@CFolderTypeDescription@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSRWLockResourceGuardBase::ExecuteReader<_lambda_f00224ef3914b3353172bfaea8d6f963_>(
        PSRWLOCK *a1,
        __int64 a2)
{
  HRESULT v4; // edi

  if ( !((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
    || ((AcquireSRWLockShared(a1[1]), ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1))
      ? (v4 = PSGetPropertyDescriptionListFromString(
                *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
                *(const IID *const *)(a2 + 8),
                **(void ****)(a2 + 16)))
      : (v4 = -2147024875),
        ReleaseSRWLockShared(a1[1]),
        v4 == -2147024875) )
  {
    AcquireSRWLockExclusive(a1[1]);
    if ( ((unsigned __int8 (__fastcall *)(PSRWLOCK *))(*a1)->Ptr)(a1)
      || (v4 = ((__int64 (__fastcall *)(PSRWLOCK *))(*a1)[1].Ptr)(a1), v4 >= 0) )
    {
      v4 = PSGetPropertyDescriptionListFromString(
             *(LPCWSTR *)(*(_QWORD *)a2 + 1160LL),
             *(const IID *const *)(a2 + 8),
             **(void ****)(a2 + 16));
    }
    ReleaseSRWLockExclusive(a1[1]);
  }
  return (unsigned int)v4;
}
