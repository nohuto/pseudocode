/*
 * XREFs of ?_DeDupeResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D1728
 * Callers:
 *     ?DoWork@CSuggestFilterWorker@@UEAAJXZ @ 0x1802D0950 (-DoWork@CSuggestFilterWorker@@UEAAJXZ.c)
 *     ?_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ @ 0x1802D24D4 (-_ReturnInitialResults@CSuggestFilterWorker@@AEAAJXZ.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180078A10 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z @ 0x1802D2650 (-s_CompareFilter@CSuggestFilterWorker@@SAHPEAUIFilterWorkerItem@@0_J@Z.c)
 */

__int64 __fastcall CSuggestFilterWorker::_DeDupeResults(LPARAM lParam)
{
  _DWORD *v1; // rax
  int v3; // ebx
  __int64 i; // rdi
  _DWORD *v5; // rax
  __int64 v6; // rdx
  void *v7; // r14

  v1 = *(_DWORD **)(lParam + 160);
  if ( v1 )
    LODWORD(v1) = *v1;
  if ( (_DWORD)v1 )
  {
    v3 = 1;
    for ( i = 1LL; ; ++i )
    {
      v5 = *(_DWORD **)(lParam + 160);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( v3 >= (int)v5 )
        break;
      v6 = *(_QWORD *)(*(_QWORD *)(lParam + 160) + 8LL);
      v7 = *(void **)(v6 + 8 * i);
      if ( !CSuggestFilterWorker::s_CompareFilter(*(void **)(v6 + 8 * i - 8), v7, lParam) )
      {
        g_pfn_DPA_DeletePtr(*(HDPA *)(lParam + 160), v3);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
        --v3;
        --i;
      }
      ++v3;
    }
  }
  return 0LL;
}
