/*
 * XREFs of IppCleanupCompartmentManager @ 0x1C015CAD0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     IppRemoveCompartment @ 0x1C015CBB0 (IppRemoveCompartment.c)
 */

void __fastcall IppCleanupCompartmentManager(__int64 a1)
{
  unsigned int i; // edi
  _QWORD *v3; // rsi
  _QWORD *v4; // rbx

  for ( i = 0; i < *(_DWORD *)(a1 + 17908); ++i )
  {
    v3 = (_QWORD *)(*(_QWORD *)(a1 + 17912) + 16LL * i);
    while ( 1 )
    {
      v4 = (_QWORD *)*v3;
      if ( (_QWORD *)*v3 == v3 )
        break;
      IppRemoveCompartment(v4 - 3);
      IppDereferenceCompartment((__int64)(v4 - 3));
    }
  }
  ExFreePoolWithTag(*(PVOID *)(a1 + 17912), 0);
}
