/*
 * XREFs of sub_180139F6C @ 0x180139F6C
 * Callers:
 *     pfnWinEventProc @ 0x180139EA0 (pfnWinEventProc.c)
 *     sub_180139F24 @ 0x180139F24 (sub_180139F24.c)
 * Callees:
 *     <none>
 */

bool sub_180139F6C()
{
  char v0; // bl
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  int pvInfo; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  if ( ThreadDesktop && GetUserObjectInformationW(ThreadDesktop, 6, &pvInfo, 4u, 0LL) )
    return pvInfo != 0;
  return v0;
}
