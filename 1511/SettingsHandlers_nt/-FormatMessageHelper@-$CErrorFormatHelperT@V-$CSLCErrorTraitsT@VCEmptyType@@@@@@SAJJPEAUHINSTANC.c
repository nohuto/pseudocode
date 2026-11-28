/*
 * XREFs of ?FormatMessageHelper@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@KPEAPEAGPEAK@Z @ 0x18003C424
 * Callers:
 *     ?GetErrorDescriptionFromCurrentAppImage@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C82C (-GetErrorDescriptionFromCurrentAppImage@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAUHINSTANCE__@@PEAPEAGPEAK@Z @ 0x18003C8E8 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPE.c)
 * Callees:
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180037F98 (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18003AE90 (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18025C488 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::FormatMessageHelper(
        DWORD dwMessageId,
        const void *a2,
        DWORD a3,
        const unsigned __int16 **a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  int v7; // r8d
  DWORD LastError; // eax
  int v9; // ecx
  int v11; // [rsp+40h] [rbp-18h] BYREF
  const unsigned __int16 *v12[2]; // [rsp+48h] [rbp-10h] BYREF

  v5 = 0;
  v12[0] = 0LL;
  if ( FormatMessageW(a3, a2, dwMessageId, 0x400u, (LPWSTR)v12, 0, 0LL) )
  {
    if ( v12[0] )
    {
      if ( (int)CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(v12[0], &v11, v7) >= 0 )
      {
        *a5 = v11;
        *a4 = v12[0];
        v12[0] = 0LL;
        goto LABEL_10;
      }
      v9 = -2147024809;
    }
    else
    {
      v9 = -2147467259;
    }
    v5 = v9;
  }
  else
  {
    LastError = GetLastError();
    v5 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    v9 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(v12);
  return v5;
}
