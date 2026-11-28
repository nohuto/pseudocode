/*
 * XREFs of ?GetSortColumns@CTopViewDescription@@UEAAJPEAUSORTCOLUMN@@IPEAI@Z @ 0x18023EDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18023FC44 (-_AtomicEnsureAndClonePropList@CTopViewDescription@@AEAAJPEBGPEAPEAUIEnumUnknown@@AEBU_GUID@@PEA.c)
 *     GetSortColumnsFromPropertyDescriptionList @ 0x1804FB8EC (GetSortColumnsFromPropertyDescriptionList.c)
 */

__int64 __fastcall CTopViewDescription::GetSortColumns(
        CTopViewDescription *this,
        struct SORTCOLUMN *a2,
        unsigned int a3,
        unsigned int *a4)
{
  RTL_SRWLOCK *v4; // rbp
  CTopViewDescription *v9; // rcx
  int SortColumnsFromPropertyDescriptionList; // esi
  BOOL v12[2]; // [rsp+30h] [rbp-48h] BYREF

  *a4 = 0;
  v4 = (RTL_SRWLOCK *)((char *)this + 32);
  AcquireSRWLockShared((PSRWLOCK)this + 4);
  SortColumnsFromPropertyDescriptionList = CTopViewDescription::_AtomicEnsureAndClonePropList(
                                             v9,
                                             *((const unsigned __int16 **)this + 150),
                                             (struct IEnumUnknown **)this + 152,
                                             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                             (void **)v12);
  if ( SortColumnsFromPropertyDescriptionList >= 0 )
  {
    SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(*(_QWORD *)v12, a2, a3, a4);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
  }
  ReleaseSRWLockShared(v4);
  return (unsigned int)SortColumnsFromPropertyDescriptionList;
}
