/*
 * XREFs of ?GetCurrentSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x18009C870
 * Callers:
 *     ?IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800518C0 (-IUnknown_GetCurrentBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18009B5B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 */

__int64 __fastcall CBrowserProgressAggregator::GetCurrentSession(CBrowserProgressAggregator *this, unsigned int *a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *a2 = 0;
  v4 = -2147418113;
  v5 = (_DWORD *)*((_QWORD *)this + 20);
  if ( v5 )
    LODWORD(v5) = *v5;
  if ( (int)v5 > 0 )
  {
    v4 = 0;
    *a2 = *((_DWORD *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 20), 0) + 2);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return v4;
}
