/*
 * XREFs of ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008CDC4
 * Callers:
 *     ?_GarbageCollectSlow@CUADBLog@@IEAAJXZ @ 0x18008D180 (-_GarbageCollectSlow@CUADBLog@@IEAAJXZ.c)
 *     ?CleanUpLog@CUADBLog@@QEAAJXZ @ 0x1804CEF18 (-CleanUpLog@CUADBLog@@QEAAJXZ.c)
 *     ?_RebuildSessionSlow@CUADBLog@@IEAAJXZ @ 0x1804CFA10 (-_RebuildSessionSlow@CUADBLog@@IEAAJXZ.c)
 *     ?_SnapRValuesSlow@CUADBLog@@IEAAJXZ @ 0x1804CFD0C (-_SnapRValuesSlow@CUADBLog@@IEAAJXZ.c)
 * Callees:
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_UnlockLong(__int64 SecuritySet)
{
  _DWORD *v2; // rax
  int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // r14
  struct _DPA *v6; // rcx
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 8));
  v2 = *(_DWORD **)(SecuritySet + 1192);
  v3 = 0;
  if ( v2 )
    LODWORD(v2) = *v2;
  v4 = 0LL;
  v5 = (int)v2;
  while ( v4 < v5 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SecuritySet + 1192) + 8LL) + 8 * v4);
    switch ( *(_DWORD *)v8 )
    {
      case 0:
        v9 = 0;
LABEL_14:
        v10 = CUADBLog::DeleteEntry2(SecuritySet, (const unsigned __int16 *)(v8 + 4), v9);
LABEL_15:
        v3 = v10;
        break;
      case 1:
        v10 = CUADBLog::RenameEntry(
                SecuritySet,
                (const unsigned __int16 *)(v8 + 4),
                (const unsigned __int16 *)(v8 + 524));
        goto LABEL_15;
      case 2:
        v9 = 1;
        goto LABEL_14;
    }
    ++v4;
    if ( v3 < 0 )
      break;
  }
  v6 = *(struct _DPA **)(SecuritySet + 1192);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *(_QWORD *)(SecuritySet + 1192) = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)(SecuritySet + 1192) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  return (unsigned int)v3;
}
