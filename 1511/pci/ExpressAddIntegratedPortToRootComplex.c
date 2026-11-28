/*
 * XREFs of ExpressAddIntegratedPortToRootComplex @ 0x1C002C4BC
 * Callers:
 *     ExpressProcessNewPort @ 0x1C002EBBC (ExpressProcessNewPort.c)
 * Callees:
 *     <none>
 */

void __fastcall ExpressAddIntegratedPortToRootComplex(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rcx

  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a1 + 32), Executive, 0, 0, 0LL);
  if ( *(_DWORD *)a2 == 9 )
  {
    v4 = (_QWORD *)(a1 + 8);
  }
  else
  {
    if ( *(_DWORD *)a2 != 10 )
      goto LABEL_4;
    v4 = (_QWORD *)(a1 + 16);
  }
  *(_QWORD *)(a2 + 64) = *v4;
  *v4 = a2;
LABEL_4:
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  KeLeaveCriticalRegion();
}
