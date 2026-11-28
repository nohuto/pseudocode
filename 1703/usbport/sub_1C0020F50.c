/*
 * XREFs of sub_1C0020F50 @ 0x1C0020F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C0020F50(struct _IO_CSQ *Csq, char *Irp)
{
  PVOID *p_ReservePointer; // rsi
  char *v3; // rax
  char **v4; // rdx
  KIRQL v5; // bl

  p_ReservePointer = &Csq[-77].ReservePointer;
  if ( LODWORD(Csq[-77].ReservePointer) != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)&Csq[-77].ReservePointer, 0x4F444648uLL, 0LL);
  v3 = Irp + 168;
  v4 = (char **)p_ReservePointer[608];
  if ( *v4 != (char *)(p_ReservePointer + 607) )
    __fastfail(3u);
  *(_QWORD *)v3 = p_ReservePointer + 607;
  *((_QWORD *)v3 + 1) = v4;
  *v4 = v3;
  p_ReservePointer[608] = v3;
  if ( *(_DWORD *)p_ReservePointer != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)p_ReservePointer, 0x4F444648uLL, 0LL);
  if ( (*((_DWORD *)p_ReservePointer + 419) & 0x40) == 0 )
  {
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)p_ReservePointer + 598);
    (*((void (__fastcall **)(PVOID))p_ReservePointer[137] + 55))(p_ReservePointer[136]);
    *((_DWORD *)p_ReservePointer + 332) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)p_ReservePointer + 598, v5);
  }
}
