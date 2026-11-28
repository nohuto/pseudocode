/*
 * XREFs of ?DuplicateFrom@CJobInfo@@QEAAJPEBV1@@Z @ 0x1803F1DD4
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x1803F1AA8 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z @ 0x1803F1BA4 (-CreateJob@CSearchJobInfo@@QEAAJPEAUIUnknown@@PEBUMCENUMRESULTS@@PEBGPEAPEAVCMCJob@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Destroy@CJobInfo@@QEAAXXZ @ 0x1803F1CD8 (-Destroy@CJobInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CJobInfo::DuplicateFrom(CJobInfo *this, const struct CJobInfo *a2)
{
  HANDLE *v4; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax
  unsigned int v7; // ebp

  CJobInfo::Destroy(this);
  v4 = (HANDLE *)((char *)this + 24);
  *((_QWORD *)this + 1) = *((_QWORD *)a2 + 1);
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  v7 = 0;
  if ( !DuplicateHandle(v6, *((HANDLE *)a2 + 3), CurrentProcess, v4, 0, 1, 2u) )
    return (unsigned int)ResultFromKnownLastError();
  return v7;
}
