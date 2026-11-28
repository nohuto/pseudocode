/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180370F30
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z @ 0x18011A430 (-Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180370E80 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x180370F80 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 7, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[4]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, this[8]);
  }
  return result;
}
