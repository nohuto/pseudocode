/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18036F270
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z @ 0x18011AC60 (-Save@CByValueOperationInterrupt@@WCA@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18036F1C0 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x18036F2C0 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CByValueOperationInterrupt::Save(PCWSTR *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, this + 8, 4u);
  if ( result >= 0 )
  {
    result = IStream_WriteStr(a2, this[5]);
    if ( result >= 0 )
      return IStream_WriteStr(a2, this[9]);
  }
  return result;
}
