/*
 * XREFs of ?Save@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803DB200
 * Callers:
 *     ?Save@CByValueSingleConflictInterrupt@@WBI@EAAJPEAUIStream@@H@Z @ 0x18017ED80 (-Save@CByValueSingleConflictInterrupt@@WBI@EAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ILSaveToStream @ 0x180010330 (ILSaveToStream.c)
 *     ?Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z @ 0x1803DB1A0 (-Save@CByValueOperationInterrupt@@UEAAJPEAUIStream@@H@Z.c)
 */

HRESULT __fastcall CByValueSingleConflictInterrupt::Save(CByValueSingleConflictInterrupt *this, struct IStream *a2)
{
  HRESULT result; // eax

  result = CByValueOperationInterrupt::Save((PCWSTR *)this, a2);
  if ( result >= 0 )
  {
    result = ILSaveToStream(a2, *((LPCITEMIDLIST *)this + 13));
    if ( result >= 0 )
    {
      result = ILSaveToStream(a2, *((LPCITEMIDLIST *)this + 14));
      if ( result >= 0 )
        return IStream_Write(a2, (char *)this + 120, 4u);
    }
  }
  return result;
}
