/*
 * XREFs of sub_18054E2AC @ 0x18054E2AC
 * Callers:
 *     sub_18027EEE0 @ 0x18027EEE0 (sub_18027EEE0.c)
 * Callees:
 *     CloseHandle @ 0x18014B3E6 (CloseHandle.c)
 *     WaitForSingleObject @ 0x18014BB2E (WaitForSingleObject.c)
 *     ReleaseMutex @ 0x18014C9F2 (ReleaseMutex.c)
 *     sub_18054E23C @ 0x18054E23C (sub_18054E23C.c)
 */

_BOOL8 sub_18054E2AC()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = sub_18054E23C();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
