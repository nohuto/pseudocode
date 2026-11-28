/*
 * XREFs of ExpressRootPortWriteConfigSpace @ 0x1C0017860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C450 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C000C480 (memmove.c)
 */

__int64 __fastcall ExpressRootPortWriteConfigSpace(__int64 a1, char *a2, unsigned int a3, unsigned int a4)
{
  size_t v5; // rdi
  __int64 v7; // rsi
  unsigned __int8 CurrentIrql; // r14
  char *v10; // r15
  unsigned int v11; // ebx

  v5 = a4;
  v7 = a3;
  if ( *(_DWORD *)a1 != 1131434565 || a3 + a4 > 0x1000 )
    return 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql >= 2u )
  {
    v10 = a2;
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciConfigDoubleBufferLock, Executive, 0, 0, 0LL);
    v10 = (char *)&PciConfigDoubleBuffer + v7;
    memmove((char *)&PciConfigDoubleBuffer + v7, a2, v5);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *, _DWORD, _DWORD))(*(_QWORD *)(a1 + 16) + 40LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
          *(unsigned int *)(a1 + 8),
          *(unsigned int *)(a1 + 12),
          v10,
          v7,
          v5);
  if ( CurrentIrql < 2u )
  {
    KeSetEvent(&PciConfigDoubleBufferLock, 0, 0);
    KeLeaveCriticalRegion();
  }
  return v11;
}
