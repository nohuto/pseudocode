/*
 * XREFs of ?_LockedGetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18001261C
 * Callers:
 *     ?GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z @ 0x1800122EC (-GetExcludeNewAppFromMFU@CUADBLog@@QEAAIPEBG@Z.c)
 *     ?GetRelevance@CUADBLog@@QEAAMPEBG@Z @ 0x180012384 (-GetRelevance@CUADBLog@@QEAAMPEBG@Z.c)
 *     ?GetFileTime@CUADBLog@@QEAA?AU_FILETIME@@PEBG@Z @ 0x180012444 (-GetFileTime@CUADBLog@@QEAA-AU_FILETIME@@PEBG@Z.c)
 *     ?GetUserTime@CUADBLog@@QEAAKPEBG@Z @ 0x1800124E8 (-GetUserTime@CUADBLog@@QEAAKPEBG@Z.c)
 *     ?GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z @ 0x180012580 (-GetCount@CUADBLog@@QEAAIPEBGW4_tagCOUNTTYPE@@@Z.c)
 * Callees:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008503C (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x180086108 (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 */

__int64 __fastcall CUADBLog::_LockedGetCountWithDefault(
        CUADBLog *this,
        const unsigned __int16 *a2,
        int a3,
        struct CUACount *a4)
{
  unsigned int CountWithDefault; // ebx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  CountWithDefault = CUADBLog::_GetCountWithDefault(this, a2, a3, a4);
  CUADBLog::_UnlockLong(this);
  return CountWithDefault;
}
