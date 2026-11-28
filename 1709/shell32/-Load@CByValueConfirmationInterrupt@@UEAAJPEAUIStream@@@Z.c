/*
 * XREFs of ?Load@CByValueConfirmationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18036E660
 * Callers:
 *     ?Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z @ 0x18011AB00 (-Load@CByValueConfirmationInterrupt@@WCA@EAAJPEAUIStream@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ILLoadFromStreamEx @ 0x180235A90 (ILLoadFromStreamEx.c)
 *     ?Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z @ 0x18036E700 (-Load@CByValueOperationInterrupt@@UEAAJPEAUIStream@@@Z.c)
 */

int __fastcall CByValueConfirmationInterrupt::Load(LPITEMIDLIST *this, struct IStream *a2)
{
  int result; // eax
  _BYTE pv[8]; // [rsp+20h] [rbp-18h] BYREF

  result = CByValueOperationInterrupt::Load((CByValueOperationInterrupt *)this, a2);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, pv, 1u);
    if ( result >= 0 )
    {
      if ( pv[0] )
        result = ILLoadFromStreamEx(a2, this + 14);
      if ( result >= 0 )
      {
        result = IStream_Read(a2, this + 15, 4u);
        if ( result >= 0 )
          return IStream_Read(a2, (char *)this + 124, 4u);
      }
    }
  }
  return result;
}
