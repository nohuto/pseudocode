/*
 * XREFs of ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18026C954
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x1802686B8 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180086600 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180087788 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008A900 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800934AC (--0-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800934BC (--0LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800934E4 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180093518 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x180268470 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180268C80 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x18026CE34 (-Insert@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4.c)
 */

__int64 __fastcall CNameValuePairs::GetLicensingStatusInfo(
        CNameValuePairs *this,
        struct CNameValuePairs::LICENSING_STATUS_INFO *a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  _DWORD *v7; // rsi
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  int v13; // eax
  _DWORD *v14; // rsi
  unsigned int v15; // ebx
  int v16; // eax
  _DWORD *v17; // rsi
  unsigned int v18; // ebx
  int v19; // eax
  _DWORD *v20; // rsi
  unsigned int v21; // ebx
  int v22; // eax
  _DWORD *v23; // rsi
  unsigned int v24; // ebx
  int v25; // eax
  _QWORD v27[2]; // [rsp+28h] [rbp-19h] BYREF
  int v28; // [rsp+38h] [rbp-9h] BYREF
  __int64 v29; // [rsp+40h] [rbp-1h] BYREF
  __int64 v30; // [rsp+48h] [rbp+7h] BYREF
  __int64 v31; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v32; // [rsp+58h] [rbp+17h] BYREF
  __int64 v33; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v34; // [rsp+68h] [rbp+27h] BYREF
  int v35; // [rsp+70h] [rbp+2Fh]
  int v36; // [rsp+74h] [rbp+33h]
  int v37; // [rsp+78h] [rbp+37h]
  int v38; // [rsp+7Ch] [rbp+3Bh]
  int v39[6]; // [rsp+80h] [rbp+3Fh] BYREF

  CNameValuePairs::LICENSING_STATUS_INFO::LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v28);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>(v27);
  v4 = 0;
  if ( *((int *)this + 27) <= 0 )
  {
LABEL_4:
    v7 = (_DWORD *)*((_QWORD *)this + 5);
    if ( v7 )
    {
      v9 = *(v7 - 1);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v7, v9, &v30);
      v6 = v10;
      if ( v10 < 0 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    }
    else
    {
      v6 = 0;
      v30 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
    if ( v6 >= 0 )
    {
      v11 = (_DWORD *)*((_QWORD *)this + 3);
      if ( v11 )
      {
        v12 = *(v11 - 1);
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v11, v12, &v29);
        v6 = v13;
        if ( v13 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
      }
      else
      {
        v6 = 0;
        v29 = 0LL;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
      if ( v6 >= 0 )
      {
        v14 = (_DWORD *)*((_QWORD *)this + 9);
        if ( v14 )
        {
          v15 = *(v14 - 1);
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
          v16 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v14, v15, &v32);
          v6 = v16;
          if ( v16 < 0 )
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
        }
        else
        {
          v6 = 0;
          v32 = 0LL;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
        if ( v6 >= 0 )
        {
          v17 = (_DWORD *)*((_QWORD *)this + 10);
          if ( v17 )
          {
            v18 = *(v17 - 1);
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
            v19 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v17, v18, &v33);
            v6 = v19;
            if ( v19 < 0 )
              CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
          }
          else
          {
            v6 = 0;
            v33 = 0LL;
          }
          CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
          if ( v6 >= 0 )
          {
            v20 = (_DWORD *)*((_QWORD *)this + 11);
            if ( v20 )
            {
              v21 = *(v20 - 1);
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
              v22 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v20, v21, &v34);
              v6 = v22;
              if ( v22 < 0 )
                CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v22);
            }
            else
            {
              v6 = 0;
              v34 = 0LL;
            }
            CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
            if ( v6 >= 0 )
            {
              v23 = (_DWORD *)*((_QWORD *)this + 7);
              if ( v23 )
              {
                v24 = *(v23 - 1);
                CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
                v25 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v23, v24, &v31);
                v6 = v25;
                if ( v25 < 0 )
                  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v25);
              }
              else
              {
                v6 = 0;
                v31 = 0LL;
              }
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
              if ( v6 >= 0 )
              {
                v36 = *((_DWORD *)this + 16);
                v28 = *((_DWORD *)this + 8);
                v37 = *((_DWORD *)this + 13);
                v38 = *((_DWORD *)this + 24);
                v39[4] = *((_DWORD *)this + 17);
                v35 = *((_DWORD *)this + 12);
                CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
                  v39,
                  (int *)v27);
                CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a2, (__int64)&v28);
                goto LABEL_38;
              }
            }
          }
        }
      }
    }
    v8 = v6;
  }
  else
  {
    while ( 1 )
    {
      v5 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
             v27,
             HIDWORD(v27[0]),
             *((_QWORD *)this + 14) + 4LL * v4);
      v6 = v5;
      if ( v5 < 0 )
        break;
      if ( ++v4 >= *((_DWORD *)this + 27) )
        goto LABEL_4;
    }
    v8 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)v27);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v28);
  return (unsigned int)v6;
}
