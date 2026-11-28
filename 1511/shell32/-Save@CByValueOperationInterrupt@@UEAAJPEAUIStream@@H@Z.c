/*
 * XREFs of ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803DB1A0
 * Callers:
 *     ?Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z @ 0x18017ED70 (-Save@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803DB0F0 (-Save@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 *     ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803DB200 (-Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z.c)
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
