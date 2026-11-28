/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x18050CC5C
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x1802A0F40 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     sub_18050CBE8 @ 0x18050CBE8 (sub_18050CBE8.c)
 */

_BOOL8 IsDirectXAppRunningFullScreen()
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
      v0 = sub_18050CBE8();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
