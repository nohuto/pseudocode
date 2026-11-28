/*
 * XREFs of ?_ParseApnDatabase@COperator@@AEAAJAEBU_GUID@@@Z @ 0x1802AEF60
 * Callers:
 *     ?CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z @ 0x1802ABD78 (-CreateInstance@COperator@@SAJAEBU_GUID@@PEAPEAUIOperator@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x18006B660 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ??$ExecuteAndConvertAnyException@V_lambda_806a5167d0259619e656d6805249337d_@@@@YAJAEBV_lambda_806a5167d0259619e656d6805249337d_@@@Z @ 0x1802AB5CC (--$ExecuteAndConvertAnyException@V_lambda_806a5167d0259619e656d6805249337d_@@@@YAJAEBV_lambda_80.c)
 *     ??A?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCComBSTR@1@H@Z @ 0x1802ABB34 (--A-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAAEAVCCom.c)
 *     ?_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z @ 0x1802AD5B8 (-_GetProviderInformation@COperator@@AEAAJAEBU_GUID@@PEAW4ACCOUNT_PROVIDER_TYPE@1@PEAPEAG22222@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1802ADFB0 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     WPP_SF_dS @ 0x1802AF244 (WPP_SF_dS.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall COperator::_ParseApnDatabase(COperator *this, const struct _GUID *a2)
{
  COperator *v4; // rcx
  int ProviderInformation; // eax
  unsigned int v6; // ebx
  PVOID *v7; // rcx
  USHORT v8; // dx
  PVOID *v9; // rax
  int i; // ebx
  __int64 *v11; // rax
  BSTR v13; // [rsp+58h] [rbp-29h] BYREF
  BSTR v14; // [rsp+60h] [rbp-21h] BYREF
  BSTR v15; // [rsp+68h] [rbp-19h] BYREF
  BSTR v16; // [rsp+70h] [rbp-11h] BYREF
  BSTR v17; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v18[11]; // [rsp+80h] [rbp-1h] BYREF
  int v19; // [rsp+F8h] [rbp+77h] BYREF
  BSTR bstrString; // [rsp+100h] [rbp+7Fh] BYREF

  v18[6] = -2LL;
  v4 = (COperator *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  v19 = 0;
  v15 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v14 = 0LL;
  v13 = 0LL;
  bstrString = 0LL;
  ProviderInformation = COperator::_GetProviderInformation(
                          v4,
                          a2,
                          (enum COperator::ACCOUNT_PROVIDER_TYPE *)&v19,
                          (unsigned __int16 **)&v15,
                          (unsigned __int16 **)&v17,
                          (unsigned __int16 **)&v16,
                          (unsigned __int16 **)&v14,
                          (unsigned __int16 **)&v13,
                          (unsigned __int16 **)&bstrString);
  v6 = ProviderInformation;
  if ( ProviderInformation >= 0 )
  {
    v18[0] = this;
    v18[1] = &v19;
    v18[2] = &v15;
    v18[3] = &v14;
    v18[4] = &v13;
    v18[5] = &bstrString;
    ProviderInformation = ExecuteAndConvertAnyException<_lambda_806a5167d0259619e656d6805249337d_>((__int64)v18);
    v6 = ProviderInformation;
    if ( ProviderInformation >= 0 )
    {
      v9 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x42u,
          &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
          *((_DWORD *)this + 30));
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      for ( i = 0; i < *((_DWORD *)this + 30); ++i )
      {
        if ( v9 != &WPP_GLOBAL_Control && *((_BYTE *)v9 + 25) >= 4u && (*((_DWORD *)v9 + 7) & 0x20000) != 0 )
        {
          v11 = (__int64 *)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::operator[](
                             (__int64)this + 112,
                             i);
          WPP_SF_dS(*((_QWORD *)WPP_GLOBAL_Control + 2), *v11);
          v9 = (PVOID *)WPP_GLOBAL_Control;
        }
      }
      ProviderInformation = COperator::_LoadAndGetContent(this);
      v6 = ProviderInformation;
      if ( ProviderInformation >= 0 )
        goto LABEL_31;
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_36;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
        goto LABEL_32;
      v8 = 68;
    }
    else
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_36;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
        goto LABEL_32;
      v8 = 65;
    }
LABEL_30:
    WPP_SF_D((TRACEHANDLE)v7[2], v8, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, ProviderInformation);
LABEL_31:
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_32;
  }
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_36;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    v8 = 64;
    goto LABEL_30;
  }
LABEL_32:
  if ( v7 != &WPP_GLOBAL_Control && *((_BYTE *)v7 + 25) >= 5u && (*((_DWORD *)v7 + 7) & 0x20000) != 0 )
    WPP_SF_((TRACEHANDLE)v7[2], 0x45u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
LABEL_36:
  SysFreeString(bstrString);
  SysFreeString(v13);
  SysFreeString(v14);
  SysFreeString(v16);
  SysFreeString(v17);
  SysFreeString(v15);
  return v6;
}
