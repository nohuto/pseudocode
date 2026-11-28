/*
 * XREFs of ?CustomErrorLookup@?$CSLCErrorTraitsT@VCEmptyType@@@@SAJIKPEAPEAGPEAK@Z @ 0x18003BAD8
 * Callers:
 *     ?GetErrorDescription@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@Z @ 0x18003C594 (-GetErrorDescription@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEAPEAGPEAK@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetErrorDescriptionFromModule@?$CErrorFormatHelperT@V?$CSLCErrorTraitsT@VCEmptyType@@@@@@SAJJPEBGPEAPEAGPEAK@Z @ 0x18003C968 (-GetErrorDescriptionFromModule@-$CErrorFormatHelperT@V-$CSLCErrorTraitsT@VCEmptyTyp_ea_18003C968.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x18025C488 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 */

__int64 __fastcall CSLCErrorTraitsT<CEmptyType>::CustomErrorLookup(int a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  int ErrorDescriptionFromModule; // eax
  unsigned int v7; // ebx
  int v8; // ecx
  __int64 v9; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+40h] [rbp+8h] BYREF

  v11[0] = 0LL;
  if ( a1 != 7 || a2 - 600 > 0xEC )
  {
    v7 = -2147467259;
    v8 = -2147467259;
    goto LABEL_9;
  }
  ErrorDescriptionFromModule = CErrorFormatHelperT<CSLCErrorTraitsT<CEmptyType>>::GetErrorDescriptionFromModule(
                                 a2,
                                 L"mprmsg.dll",
                                 v11,
                                 &v12);
  v7 = ErrorDescriptionFromModule;
  if ( ErrorDescriptionFromModule < 0 )
  {
    v8 = ErrorDescriptionFromModule;
LABEL_9:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_10;
  }
  v9 = v11[0];
  v11[0] = 0LL;
  *a3 = v9;
  if ( a4 )
    *a4 = v12;
  v7 = 0;
LABEL_10:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(v11);
  return v7;
}
