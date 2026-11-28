/*
 * XREFs of ?Init@CSelectionManager@@QEAAJXZ @ 0x1800CEEC8
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z @ 0x1800CEE24 (-CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 */

__int64 __fastcall CSelectionManager::Init(CSelectionManager *this)
{
  HDSA v2; // rax
  unsigned int v3; // ebx
  HDSA v4; // rax

  v2 = g_pfn_DSA_Create(16, 5);
  v3 = 0;
  *((_QWORD *)this + 2) = v2;
  if ( !v2 )
    return (unsigned int)-2147024882;
  v4 = g_pfn_DSA_Create(16, 5);
  *((_QWORD *)this + 3) = v4;
  if ( !v4 )
    return (unsigned int)-2147024882;
  return v3;
}
