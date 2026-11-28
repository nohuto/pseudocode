/*
 * XREFs of ?WinLogonMarkBootAsGood@@YAXXZ @ 0x14004B3C0
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400149B0 (-WinLogonBootShell@@YAKH@Z.c)
 * Callees:
 *     <none>
 */

void WinLogonMarkBootAsGood(void)
{
  int Buffer; // [rsp+40h] [rbp+8h] BYREF
  HANDLE FileHandle; // [rsp+48h] [rbp+10h] BYREF

  Buffer = 1;
  if ( RtlLockBootStatusData(&FileHandle) >= 0 )
  {
    RtlGetSetBootStatusData(FileHandle, 0, RtlBsdItemBootGood, &Buffer, 4u, 0LL);
    RtlUnlockBootStatusData(FileHandle);
  }
}
