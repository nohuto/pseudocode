/*
 * XREFs of ?Start@CWaitCursorManager@@UEAAJW4CURSORID@@@Z @ 0x180078650
 * Callers:
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800CB4C4 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z @ 0x1800D5290 (-CreateInstance@CWaitTask@@SAJW4CURSORID@@PEAPEAV1@@Z.c)
 *     ?SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z @ 0x180152308 (-SetCursor@CWaitTask@@QEAAJW4CURSORID@@@Z.c)
 */

__int64 __fastcall CWaitCursorManager::Start(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
    ++*(_DWORD *)(a1 + 28);
  else
    ++*(_DWORD *)(a1 + 24);
  if ( *(_QWORD *)(a1 + 16) )
    CWaitTask::SetCursor(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 24) == 0);
  else
    return (unsigned int)CWaitTask::CreateInstance(a2);
  return v2;
}
