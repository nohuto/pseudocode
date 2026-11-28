/*
 * XREFs of ??1?$unique_ptr@$$BY0A@EUVirtualAllocDeleter@@@std@@QEAA@XZ @ 0x1800CF7F0
 * Callers:
 *     ??0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z @ 0x1800116F4 (--0CFileLineTracker@Diagnostics@Microsoft@@QEAA@PEBG@Z.c)
 *     _Microsoft::Diagnostics::CFileLineTracker::CFileLineTracker_::_1_::dtor$1 @ 0x18008ED07 (_Microsoft--Diagnostics--CFileLineTracker--CFileLineTracker_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall std::unique_ptr<unsigned char [0],VirtualAllocDeleter>::~unique_ptr<unsigned char [0],VirtualAllocDeleter>(
        void **a1)
{
  void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return VirtualFree(v1, 0LL, 0x8000u);
  return result;
}
