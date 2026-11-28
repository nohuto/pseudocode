/*
 * XREFs of FlushFileClass @ 0x18008BB0C
 * Callers:
 *     _IconEvent @ 0x180034120 (_IconEvent.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x18008BB38 (-FlushFileClassExclusive@@YAX_N@Z.c)
 */

void FlushFileClass()
{
  RTL_SRWLOCK *v0; // rax
  bool v1; // cl
  RTL_SRWLOCK *v2; // rax

  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileClassExclusive(v1);
  v2 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v2);
}
