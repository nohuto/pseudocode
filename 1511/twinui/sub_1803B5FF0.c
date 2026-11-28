/*
 * XREFs of sub_1803B5FF0 @ 0x1803B5FF0
 * Callers:
 *     sub_1803B4FEC @ 0x1803B4FEC (sub_1803B4FEC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

signed __int32 __fastcall sub_1803B5FF0(DirectUI::Element *a1)
{
  signed __int32 result; // eax
  WCHAR Buffer[20]; // [rsp+20h] [rbp-38h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  if ( LoadStringW((HINSTANCE)&_ImageBase, 0x11E3u, Buffer, 20) )
    return DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)Buffer);
  result = sub_1800B1F90();
  if ( result >= 0 )
    return DirectUI::Element::SetAccName(a1, (const unsigned __int16 *)Buffer);
  return result;
}
