/*
 * XREFs of HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0012E34
 * Callers:
 *     HIDSM_S0SurpriseRemoved @ 0x1C0014960 (HIDSM_S0SurpriseRemoved.c)
 * Callees:
 *     HidpFdoCompleteSIrp @ 0x1C000485C (HidpFdoCompleteSIrp.c)
 */

void __fastcall HidpFdoCompletePendingS0IrpIfFastResumeDisabled(__int64 a1)
{
  int v1; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 297LL) == 1 )
  {
    v1 = 0;
    HidpFdoCompleteSIrp(a1, &v1);
  }
}
