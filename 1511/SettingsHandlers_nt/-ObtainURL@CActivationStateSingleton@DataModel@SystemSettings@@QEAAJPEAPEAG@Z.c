/*
 * XREFs of ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003FBD8
 * Callers:
 *     ?DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z @ 0x18003BEA4 (-DetermineState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXK@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18003AFDC (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@?$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z @ 0x18003DD3C (-GetValue@-$CRegUtilT@PEAGUCRegType@@$0A@$0A@@@SAJPEAUHKEY__@@PEBG1PEAPEAGPEAK@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x180040318 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::ObtainURL(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  __int64 v4; // rcx
  int Value; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int16 *v9; // rax
  BYTE *v11; // [rsp+20h] [rbp-10h]
  unsigned __int16 *v12; // [rsp+40h] [rbp+10h] BYREF

  v12 = 0LL;
  v4 = *((unsigned int *)this + 54);
  if ( (unsigned int)(v4 - 17) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"http://go.microsoft.com/fwlink/?LinkId=279981",
              (__int64)&v12,
              a3);
    v7 = Value;
    if ( Value >= 0 )
    {
      *((_DWORD *)this + 456) = 279981;
      goto LABEL_30;
    }
    goto LABEL_28;
  }
  if ( (unsigned int)(v4 - 12) <= 1 )
  {
    Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
              L"http://go.microsoft.com/fwlink/?LinkId=210329",
              (__int64)&v12,
              a3);
    v7 = Value;
    if ( Value >= 0 )
    {
      *((_DWORD *)this + 456) = 210329;
      goto LABEL_30;
    }
    goto LABEL_28;
  }
  if ( (_DWORD)v4 != 2 )
  {
    if ( (_DWORD)v4 == 6 )
    {
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                L"http://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                (__int64)&v12,
                a3);
      v7 = Value;
      if ( Value >= 0 )
      {
        *((_DWORD *)this + 456) = 210325;
        goto LABEL_30;
      }
LABEL_28:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(Value);
      goto LABEL_31;
    }
    if ( *((_DWORD *)this + 453) )
    {
      if ( *((_DWORD *)this + 56) == 16 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"http://go.microsoft.com/fwlink/?LinkId=242877",
                  (__int64)&v12,
                  a3);
        v7 = Value;
        if ( Value >= 0 )
        {
          *((_DWORD *)this + 456) = 242877;
          goto LABEL_30;
        }
        goto LABEL_28;
      }
      Value = CRegUtilT<unsigned short *,CRegType,0,0>::GetValue(v4, (__int64)a2, a3, &v12, v11);
    }
    else
    {
      v8 = *((_DWORD *)this + 56);
      if ( v8 == 9 || (_DWORD)v4 == 7 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"http://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                  (__int64)&v12,
                  a3);
        v7 = Value;
        if ( Value >= 0 )
        {
          *((_DWORD *)this + 456) = 210322;
          goto LABEL_30;
        }
        goto LABEL_28;
      }
      if ( ((v8 - 3) & 0xFFFFFFF7) == 0 )
      {
        Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                  L"http://go.microsoft.com/fwlink/?LinkId=210324",
                  (__int64)&v12,
                  a3);
        v7 = Value;
        if ( Value >= 0 )
        {
          *((_DWORD *)this + 456) = 210324;
          goto LABEL_30;
        }
        goto LABEL_28;
      }
      Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
                L"http://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
                (__int64)&v12,
                a3);
    }
    v7 = Value;
    if ( Value >= 0 )
    {
      *((_DWORD *)this + 456) = 210330;
      goto LABEL_30;
    }
    goto LABEL_28;
  }
  Value = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(
            L"http://go.microsoft.com/fwlink/?LinkID=627301&clcid=0x409",
            (__int64)&v12,
            a3);
  v7 = Value;
  if ( Value < 0 )
    goto LABEL_28;
  *((_DWORD *)this + 456) = 210326;
LABEL_30:
  v9 = v12;
  v12 = 0LL;
  *a2 = v9;
LABEL_31:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v12 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v12);
  return v7;
}
