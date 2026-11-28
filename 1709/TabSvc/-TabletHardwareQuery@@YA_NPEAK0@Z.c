/*
 * XREFs of ?TabletHardwareQuery@@YA_NPEAK0@Z @ 0x180007098
 * Callers:
 *     ?UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ @ 0x1800092CC (-UpdateTabletHardwarePresenceStatus@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     ?IsTouchDisabled@@YA_NXZ @ 0x180007144 (-IsTouchDisabled@@YA_NXZ.c)
 *     _Init_thread_footer @ 0x18000F808 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000F868 (_Init_thread_header.c)
 */

bool __fastcall TabletHardwareQuery(unsigned int *a1, unsigned int *a2)
{
  int SystemMetrics; // ebx
  int v5; // eax

  if ( dword_18002FF78 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_18002FF78);
    if ( dword_18002FF78 == -1 )
    {
      byte_18002FE88 = IsTouchDisabled();
      Init_thread_footer(&dword_18002FF78);
    }
  }
  SystemMetrics = 0;
  v5 = 0;
  if ( !byte_18002FE88 )
  {
    SystemMetrics = GetSystemMetrics(94);
    v5 = GetSystemMetrics(95);
  }
  if ( a1 )
    *a1 = SystemMetrics;
  if ( a2 )
    *a2 = v5;
  return SystemMetrics != 0;
}
