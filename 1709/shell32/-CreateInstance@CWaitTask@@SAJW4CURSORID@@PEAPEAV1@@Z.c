/*
 * XREFs of ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x18007CDC8
 * Callers:
 *     ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x180050E20 (-Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z.c)
 * Callees:
 *     ?_Init@CWaitTask@@AEAAJXZ @ 0x18007CED4 (-_Init@CWaitTask@@AEAAJXZ.c)
 *     ?Release@CWaitTask@@QEAAKXZ @ 0x18007CF40 (-Release@CWaitTask@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWaitTask::CreateInstance(int a1, _QWORD *a2)
{
  int v4; // edi
  char *v5; // rax
  char *v6; // rbx
  DWORD CurrentThreadId; // eax

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 1) = 0LL;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = 0LL;
    *(_DWORD *)v5 = 1;
    CurrentThreadId = GetCurrentThreadId();
    v6[36] = 0;
    *((_DWORD *)v6 + 8) = CurrentThreadId;
    *((_DWORD *)v6 + 10) = a1;
    v6[88] = 0;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v6 + 48));
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v4 = CWaitTask::_Init(v6);
    if ( v4 < 0 )
      CWaitTask::Release((CWaitTask *)v6);
    else
      *a2 = v6;
  }
  return (unsigned int)v4;
}
