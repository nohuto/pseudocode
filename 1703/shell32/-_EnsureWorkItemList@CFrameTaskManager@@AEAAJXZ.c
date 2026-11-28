/*
 * XREFs of ?_EnsureWorkItemList@CFrameTaskManager@@AEAAJXZ @ 0x180026038
 * Callers:
 *     ?StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z @ 0x1800260B0 (-StartWorkItem@CFrameTaskManager@@UEAAJPEAUIFrameWorkItem@@AEBU_GUID@@H@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800969E0 (DSA_Create.c)
 */

__int64 __fastcall CFrameTaskManager::_EnsureWorkItemList(CFrameTaskManager *this)
{
  int v2; // ebx
  __int64 result; // rax
  HDSA v4; // rax

  v2 = 0;
  result = *((_QWORD *)this + 5) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 5) )
  {
    v4 = g_pfn_DSA_Create(24, 1);
    *((_QWORD *)this + 5) = v4;
    LOBYTE(v2) = v4 != 0LL;
    return v2 == 0 ? 0x8007000E : 0;
  }
  return result;
}
