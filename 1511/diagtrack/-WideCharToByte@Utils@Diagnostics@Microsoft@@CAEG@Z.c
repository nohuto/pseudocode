/*
 * XREFs of ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x1800EB11C
 * Callers:
 *     ?WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z @ 0x1800EB180 (-WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WideCharToByte(unsigned __int16 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int16)(a1 - 48) <= 9u )
    return (unsigned int)a1 - 48;
  if ( (unsigned __int16)(a1 - 65) <= 5u )
    return (unsigned int)a1 - 55;
  if ( (unsigned __int16)(a1 - 97) > 5u )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      6016LL,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)0x80070057LL);
    JUMPOUT(0x1800EB179LL);
  }
  return (unsigned int)a1 - 87;
}
