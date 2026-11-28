/*
 * XREFs of sub_18054E23C @ 0x18054E23C
 * Callers:
 *     sub_18054E2AC @ 0x18054E2AC (sub_18054E2AC.c)
 * Callees:
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     WaitForSingleObject @ 0x18014BB2E (WaitForSingleObject.c)
 *     ReleaseMutex @ 0x18014C9F2 (ReleaseMutex.c)
 */

_BOOL8 sub_18054E23C()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex(v2);
    else
      v0 = v3 == 258;
    CloseHandle(v2);
  }
  return v0;
}
