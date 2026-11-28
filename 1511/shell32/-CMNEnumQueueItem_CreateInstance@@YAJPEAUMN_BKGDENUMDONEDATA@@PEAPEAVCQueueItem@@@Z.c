/*
 * XREFs of ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x18055BD6C
 * Callers:
 *     ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x18055C060 (-InternalResumeRT@CMNEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMNEnumQueueItem_CreateInstance(__int64 **a1, struct CQueueItem **a2)
{
  unsigned int v2; // edi
  _BYTE *v5; // rax
  _BYTE *v6; // rsi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  v2 = 0;
  *a2 = 0LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x28);
  v6 = v5;
  if ( v5 )
  {
    v5[16] = 1;
    *((_DWORD *)v5 + 5) = 1;
    *(_QWORD *)v5 = &CMNEnumQueueItem::`vftable'{for `IQueueItem2'};
    *((_QWORD *)v5 + 1) = &CMNEnumQueueItem::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v5 + 3) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    if ( a1 )
    {
      v7 = *a1;
      if ( *a1 )
      {
        v8 = *v7;
        *v7 = 0LL;
      }
      else
      {
        v8 = 0LL;
      }
      *((_DWORD *)v6 + 8) = *((_DWORD *)a1 + 2);
      *((_QWORD *)v6 + 3) = v8;
    }
    v9 = *(_QWORD *)v6;
    *a2 = (struct CQueueItem *)v6;
    (*(void (__fastcall **)(_BYTE *))(v9 + 8))(v6);
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v2;
}
