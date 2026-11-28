/*
 * XREFs of FlushFileClass @ 0x1800C9264
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     _IconEvent @ 0x1800C91E0 (_IconEvent.c)
 * Callees:
 *     ?FlushFileClassExclusive@@YAX_N@Z @ 0x1800BB470 (-FlushFileClassExclusive@@YAX_N@Z.c)
 */

void FlushFileClass()
{
  RTL_SRWLOCK *v0; // rax
  RTL_SRWLOCK *v1; // rax

  v0 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  AcquireSRWLockExclusive(v0);
  FlushFileClassExclusive();
  v1 = (RTL_SRWLOCK *)Global_WindowsStorage_Untyped_FileClassSRWLock();
  ReleaseSRWLockExclusive(v1);
}
