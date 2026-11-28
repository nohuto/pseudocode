/*
 * XREFs of FreeCalendarEraMem @ 0x1800ADE0C
 * Callers:
 *     GetPtrCalDataArray @ 0x1800A4EC0 (GetPtrCalDataArray.c)
 *     BuildCalEraFromReg @ 0x1800AD7C4 (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeCalendarEraMem(char *P)
{
  unsigned __int16 v1; // di
  PVOID *v3; // rbx
  PVOID *v4; // rax
  void *v5; // r8
  void *v6; // r8

  if ( P )
  {
    v1 = *(_WORD *)P;
    if ( *(_WORD *)P )
    {
      v3 = (PVOID *)&P[8 * v1];
      do
      {
        v4 = (PVOID *)*v3;
        if ( *v3 )
        {
          if ( *v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v4);
          v5 = (void *)*((_QWORD *)*v3 + 1);
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v6 = (void *)*((_QWORD *)*v3 + 2);
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          if ( *v3 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v3);
        }
        --v3;
        --v1;
      }
      while ( v1 );
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
}
