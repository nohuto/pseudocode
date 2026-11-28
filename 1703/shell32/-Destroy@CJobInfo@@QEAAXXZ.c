/*
 * XREFs of ?Destroy@CJobInfo@@QEAAXXZ @ 0x1803F1CD8
 * Callers:
 *     ??1CMCJob@@UEAA@XZ @ 0x1803F16FC (--1CMCJob@@UEAA@XZ.c)
 *     ??1CMultiComplete@@AEAA@XZ @ 0x1803F1778 (--1CMultiComplete@@AEAA@XZ.c)
 *     ??_GCJobInfo@@UEAAPEAXI@Z @ 0x1803F1840 (--_GCJobInfo@@UEAAPEAXI@Z.c)
 *     ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x1803F1DD4 (-DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CJobInfo::Destroy(CJobInfo *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
}
