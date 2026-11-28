/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D578
 * Callers:
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x18008E2EC (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x18008E390 (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x18008E42C (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x18008E4E4 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x18008E590 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 * Callees:
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18008D46C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x1804CF068 (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x1804CF2C0 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        __int64 SecuritySet,
        const struct FNNRW3 *a2,
        int a3,
        struct CUACount *a4)
{
  unsigned int CountWithDefault; // esi
  _DWORD *v9; // rcx
  int v10; // r8d
  __int64 v11; // rbx
  __int64 v12; // rdi
  struct _DPA *v13; // rcx
  __int64 v15; // rdx
  int v16; // r8d
  int v17; // eax

  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  CountWithDefault = CUADBLog::_GetCountWithDefault(SecuritySet, a2, a3, a4);
  EnterCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 8));
  v9 = *(_DWORD **)(SecuritySet + 1192);
  v10 = 0;
  if ( v9 )
    LODWORD(v9) = *v9;
  v11 = 0LL;
  v12 = (int)v9;
  while ( v11 < v12 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(SecuritySet + 1192) + 8LL) + 8 * v11);
    switch ( *(_DWORD *)v15 )
    {
      case 0:
        v16 = 0;
LABEL_14:
        v17 = CUADBLog::DeleteEntry2(SecuritySet, (const unsigned __int16 *)(v15 + 4), v16);
LABEL_15:
        v10 = v17;
        break;
      case 1:
        v17 = CUADBLog::RenameEntry(
                SecuritySet,
                (const unsigned __int16 *)(v15 + 4),
                (const unsigned __int16 *)(v15 + 524));
        goto LABEL_15;
      case 2:
        v16 = 1;
        goto LABEL_14;
    }
    ++v11;
    if ( v10 < 0 )
      break;
  }
  v13 = *(struct _DPA **)(SecuritySet + 1192);
  if ( v13 )
  {
    g_pfn_DPA_DestroyCallback(v13, DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *(_QWORD *)(SecuritySet + 1192) = 0LL;
    DPA_Destroy(0LL);
    *(_QWORD *)(SecuritySet + 1192) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(SecuritySet + 48));
  return CountWithDefault;
}
