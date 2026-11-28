/*
 * XREFs of ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803DA580
 * Callers:
 *     ?Load@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@@Z @ 0x18017EBF0 (-Load@CByValueOperationInterrupt@@WBI@EAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803DA4E0 (-Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 *     ?Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z @ 0x1803DA610 (-Load@CByValueSingleConflictInterrupt@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

int __fastcall CByValueOperationInterrupt::Load(CByValueOperationInterrupt *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (char *)this + 56, 4u);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 32);
    *((_QWORD *)this + 5) = -1LL;
    *((_QWORD *)this + 6) = -1LL;
    result = IStream_ReadStr(a2, (PWSTR *)this + 4);
    if ( result >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
      *((_QWORD *)this + 9) = -1LL;
      *((_QWORD *)this + 10) = -1LL;
      return IStream_ReadStr(a2, (PWSTR *)this + 8);
    }
  }
  return result;
}
