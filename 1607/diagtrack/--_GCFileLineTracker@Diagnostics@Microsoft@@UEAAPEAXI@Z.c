/*
 * XREFs of ??_GCFileLineTracker@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ?CloseVirtualReleasePtr@wilp@@YAXPEAE@Z @ 0x1800DE914 (-CloseVirtualReleasePtr@wilp@@YAXPEAE@Z.c)
 */

Microsoft::Diagnostics::CFileLineTracker *__fastcall Microsoft::Diagnostics::CFileLineTracker::`scalar deleting destructor'(
        Microsoft::Diagnostics::CFileLineTracker *this,
        unsigned __int8 *a2)
{
  char v3; // di
  char *v4; // rcx
  wilp *v5; // rcx

  v3 = (char)a2;
  v4 = (char *)*((_QWORD *)this + 3);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  v5 = (wilp *)*((_QWORD *)this + 2);
  if ( v5 )
    wilp::CloseVirtualReleasePtr(v5, a2);
  *(_QWORD *)this = &Microsoft::Diagnostics::IFileLineTracker::`vftable';
  if ( (v3 & 1) != 0 )
    operator delete(this);
  return this;
}
