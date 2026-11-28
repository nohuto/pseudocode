/*
 * XREFs of ?UpdateState@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18009C154
 * Callers:
 *     ?UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z @ 0x18009B5B0 (-UpdateState@CBrowserProgressAggregatorConnector@@UEAAJAEBU_GUID@@KW4tagBPASCODE@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ @ 0x18009C608 (-_StartOrStopTimer@CBrowserProgressAggregator@@AEAAXXZ.c)
 */

__int64 __fastcall CBrowserProgressAggregator::UpdateState(__int64 a1, _QWORD *a2, int a3, int a4)
{
  int v8; // edi
  unsigned int v9; // ebp
  _DWORD *v10; // rax
  _QWORD *ItemPtr; // rcx
  __int64 v12; // rax
  _DWORD *v13; // rdi
  int v14; // eax
  HWND v15; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  v8 = 0;
  v9 = -2147024809;
  while ( 1 )
  {
    v10 = *(_DWORD **)(a1 + 120);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( v8 >= (int)v10 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), v8);
    v12 = *a2 - *ItemPtr;
    if ( !v12 )
      v12 = a2[1] - ItemPtr[1];
    if ( !v12 && a3 == *((_DWORD *)ItemPtr + 4) )
    {
      if ( v8 == -1 )
        break;
      v13 = g_pfn_DSA_GetItemPtr(*(HDSA *)(a1 + 120), v8);
      v14 = v13[7];
      v13[7] = a4;
      if ( v14 == 1 )
      {
        if ( a4 != 1 )
          --*(_DWORD *)(a1 + 84);
      }
      else if ( a4 == 1 )
      {
        ++*(_DWORD *)(a1 + 84);
        v13[11] = GetTickCount();
        v13[10] = v13[5];
LABEL_13:
        CBrowserProgressAggregator::_StartOrStopTimer((CBrowserProgressAggregator *)a1);
        v15 = *(HWND *)(a1 + 72);
        if ( v15 )
          PostMessageW(v15, 0x8000u, 0LL, 0LL);
        v9 = 0;
        break;
      }
      if ( a4 == 2 )
        v13[5] = v13[6];
      goto LABEL_13;
    }
    ++v8;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return v9;
}
