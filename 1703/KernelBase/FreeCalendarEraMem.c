/*
 * XREFs of FreeCalendarEraMem @ 0x1800BFA0C
 * Callers:
 *     BuildCalEraFromReg @ 0x1800BF230 (BuildCalEraFromReg.c)
 *     InitJapaneseEraStruct @ 0x1800BFB74 (InitJapaneseEraStruct.c)
 * Callees:
 *     <none>
 */

void __fastcall FreeCalendarEraMem(char *P)
{
  unsigned __int16 v1; // di
  PVOID *v3; // rbx
  void *v4; // r8
  void *v5; // r8
  void *v6; // r8
  void *v7; // r8

  if ( P )
  {
    v1 = *(_WORD *)P;
    if ( *(_WORD *)P )
    {
      v3 = (PVOID *)&P[8 * v1];
      do
      {
        if ( *v3 )
        {
          v4 = (void *)*((_QWORD *)*v3 + 2);
          if ( v4 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
          v5 = (void *)*((_QWORD *)*v3 + 4);
          if ( v5 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          v6 = (void *)*((_QWORD *)*v3 + 3);
          if ( v6 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
          v7 = (void *)*((_QWORD *)*v3 + 5);
          if ( v7 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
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
