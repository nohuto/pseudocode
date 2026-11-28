/*
 * XREFs of ??0CPublishedItemEnumerator@@QEAA@PEAUHWND__@@KPEAVCPublishedItemsFolder@@@Z @ 0x1803B839C
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803B8A90 (-EnumObjects@CPublishedItemsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CPublishedItemEnumerator *__fastcall CPublishedItemEnumerator::CPublishedItemEnumerator(
        CPublishedItemEnumerator *this,
        HWND a2,
        int a3,
        struct CPublishedItemsFolder *a4)
{
  *((_QWORD *)this + 6) = a4;
  *(_QWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_DWORD *)this + 8) = a3;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 6) + 24LL) + 8LL))(*(_QWORD *)(*((_QWORD *)this + 6)
                                                                                                 + 24LL));
  return this;
}
