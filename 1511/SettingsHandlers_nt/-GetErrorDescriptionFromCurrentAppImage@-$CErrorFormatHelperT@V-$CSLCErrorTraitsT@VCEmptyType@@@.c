/*
 * XREFs of ?GetErrorDescriptionFromCurrentAppImage@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C82C
 * Callers:
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C594 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003C424 (-FormatMessageHelper@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANC.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18025C488 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromCurrentAppImage(
        DWORD dwMessageId,
        const unsigned __int16 **a2,
        _DWORD *a3)
{
  unsigned int v6; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // rax
  const unsigned __int16 *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  v10[0] = 0LL;
  v6 = 0;
  if ( (int)CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::FormatMessageHelper(dwMessageId, 0LL, 0xB00u, v10, &v11) >= 0
    || (SP<unsigned char,SP_SLC<unsigned char>>::Reset(v10),
        v7 = CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::FormatMessageHelper(
               dwMessageId,
               0LL,
               0x1300u,
               v10,
               &v11),
        v6 = v7,
        v7 >= 0) )
  {
    v8 = v10[0];
    v10[0] = 0LL;
    *a2 = v8;
    *a3 = v11;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(v10);
  return v6;
}
