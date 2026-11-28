/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180077960
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1800744C8 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800723AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x1800723CC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x1800752FC (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18007771C (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@EV?$SP_SLC@E@@@@QEAAXXZ @ 0x180078310 (-Reset@-$SP@EV-$SP_SLC@E@@@@QEAAXXZ.c)
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800783C8 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x180080D24 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x1802CBBE4 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  __int64 v5; // rcx
  int Value; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int16 *v9; // rsi
  BYTE *v11; // [rsp+20h] [rbp-20h]
  LPCWSTR pwsz; // [rsp+60h] [rbp+20h] BYREF
  unsigned __int16 *v13; // [rsp+70h] [rbp+30h] BYREF

  v13 = 0LL;
  pwsz = 0LL;
  v5 = *((unsigned int *)this + 54);
  if ( (unsigned int)(v5 - 17) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=279981",
              (__int64)&pwsz,
              a3);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    *((_DWORD *)this + 457) = 279981;
    goto LABEL_30;
  }
  if ( (unsigned int)(v5 - 12) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkId=210329",
              (__int64)&pwsz,
              a3);
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    *((_DWORD *)this + 457) = 210329;
    goto LABEL_30;
  }
  if ( (_DWORD)v5 == 2 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
              (__int64)&pwsz,
              a3);
    v7 = Value;
    if ( Value >= 0 )
    {
      *((_DWORD *)this + 457) = 210326;
      goto LABEL_30;
    }
LABEL_28:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
    goto LABEL_34;
  }
  if ( (_DWORD)v5 != 6 )
  {
    if ( *((_DWORD *)this + 453) )
    {
      if ( *((_DWORD *)this + 56) == 16 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkId=242877",
                  (__int64)&pwsz,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        *((_DWORD *)this + 457) = 242877;
        goto LABEL_30;
      }
      Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(v5, (__int64)a2, a3, &pwsz, v11);
    }
    else
    {
      v8 = *((_DWORD *)this + 56);
      if ( v8 == 9 || (_DWORD)v5 == 7 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                  (__int64)&pwsz,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        *((_DWORD *)this + 457) = 210322;
        goto LABEL_30;
      }
      if ( ((v8 - 3) & 0xFFFFFFF7) == 0 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"https://go.microsoft.com/fwlink/?LinkId=210324",
                  (__int64)&pwsz,
                  a3);
        v7 = Value;
        if ( Value < 0 )
          goto LABEL_28;
        *((_DWORD *)this + 457) = 210324;
        goto LABEL_30;
      }
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                (__int64)&pwsz,
                a3);
    }
    v7 = Value;
    if ( Value < 0 )
      goto LABEL_28;
    *((_DWORD *)this + 457) = 210330;
    goto LABEL_30;
  }
  Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
            L"https://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
            (__int64)&pwsz,
            a3);
  v7 = Value;
  if ( Value < 0 )
    goto LABEL_28;
  *((_DWORD *)this + 457) = 210325;
LABEL_30:
  v9 = (unsigned __int16 *)pwsz;
  if ( (int)SLGetTargetForFwlink(pwsz, &v13) < 0 )
  {
    pwsz = 0LL;
    *a2 = v9;
    goto LABEL_34;
  }
  LODWORD(v11) = *((_DWORD *)this + 491);
  Value = STRAPI_Format(a2, L"%s%s?%lu", v13, L"?SAE=ActivationErrorsHelp", v11);
  v7 = Value;
  if ( Value < 0 )
    goto LABEL_28;
LABEL_34:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SH<unsigned short *,SH_SSTRING>::Reset(&pwsz);
  SP<unsigned char,SP_SLC<unsigned char>>::Reset(&v13);
  return v7;
}
