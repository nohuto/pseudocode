/*
 * XREFs of ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18024F050
 * Callers:
 *     ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___ @ 0x18024DA5C (ExecuteAndConvertAnyException__lambda_806a5167d0259619e656d6805249337d___.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
 *     WPP_SF_D @ 0x180229710 (WPP_SF_D.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180246BF0 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x18024E020 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18024ED8C (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180254500 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperator::_GetHardwareIDs(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // edi
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // rcx
  USHORT v13; // dx
  __int64 v14; // r13
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  USHORT v19; // dx
  int v20; // r14d
  __int64 v21; // r15
  bool v22; // bl
  __int64 v23; // rbx
  int v24; // r14d
  __int64 v25; // r15
  bool v26; // bl
  BSTR v27; // r13
  int v28; // eax
  int v29; // r14d
  __int64 v30; // r15
  bool v31; // bl
  __int64 v32; // r13
  int v33; // eax
  int v34; // eax
  __int64 v35; // r15
  bool v36; // bl
  int v37; // eax
  int v38; // r14d
  __int64 v39; // r15
  bool v40; // bl
  __int64 v42; // [rsp+30h] [rbp-30h] BYREF
  __int64 v43; // [rsp+38h] [rbp-28h]
  __int64 v44; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-10h] BYREF
  BSTR v47; // [rsp+A0h] [rbp+40h] BYREF
  int v48; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+50h]

  v49 = a3;
  bstrString[1] = (BSTR)-2LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x46u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  v9 = 0;
  v10 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v47 = 0LL;
  v48 = 0;
  v42 = 0LL;
  v43 = a1 + 112;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1 + 112);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      goto LABEL_134;
    v32 = a5;
    v17 = MbaeClientHardwareIdGenerator::Create(3 - (unsigned int)(a5 != 0), &v44);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_83;
      }
      v19 = 80;
LABEL_82:
      WPP_SF_D(*(_QWORD *)(v18 + 16), v19, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v17);
      goto LABEL_83;
    }
    if ( v32 )
    {
      v33 = MbaeClientHardwareIdGenerator::Create(3LL, &v45);
      v9 = v33;
      if ( v33 >= 0 )
      {
LABEL_92:
        v34 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v44 + 8LL))(
                v44,
                a4,
                0LL,
                &v48,
                &v42);
        v9 = v34;
        if ( v34 < 0
          && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
          && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x52u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v34);
        }
        if ( v48 > 0 )
        {
          v35 = 0LL;
          while ( 1 )
          {
            ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v35 + v42));
            v36 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                  v43,
                                  (const struct ATL::CComBSTR *)bstrString) == 0;
            SysFreeString(bstrString[0]);
            if ( v36 )
              break;
            LODWORD(v10) = v10 + 1;
            v35 += 8LL;
            if ( (int)v10 >= v48 )
              goto LABEL_106;
          }
          v9 = -2147024882;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
            || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
          {
            goto LABEL_126;
          }
          WPP_SF_D(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x53u,
            &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
            -2147024882);
        }
LABEL_106:
        if ( v9 < 0 )
        {
LABEL_126:
          v27 = v47;
          goto LABEL_127;
        }
        if ( !v32 )
          goto LABEL_122;
        v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v45 + 8LL))(
                v45,
                v32,
                0LL,
                &v48,
                &v42);
        v9 = v37;
        if ( v37 < 0
          && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
          && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
        {
          WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x54u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v37);
        }
        v38 = 0;
        if ( v48 > 0 )
        {
          v39 = 0LL;
          while ( 1 )
          {
            ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v39 + v42));
            v40 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                  v43,
                                  (const struct ATL::CComBSTR *)bstrString) == 0;
            SysFreeString(bstrString[0]);
            if ( v40 )
              break;
            ++v38;
            v39 += 8LL;
            if ( v38 >= v48 )
              goto LABEL_122;
          }
          v9 = -2147024882;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
            || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
          {
            goto LABEL_83;
          }
          WPP_SF_D(
            *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
            0x55u,
            &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
            -2147024882);
          v27 = v47;
        }
        else
        {
LABEL_122:
          v27 = v47;
        }
        goto LABEL_123;
      }
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x51u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v33);
      }
    }
    if ( v9 < 0 )
      goto LABEL_83;
    goto LABEL_92;
  }
  if ( a4 )
  {
    v11 = MbaeClientHardwareIdGenerator::Create(4LL, &v44);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        v13 = 71;
LABEL_12:
        WPP_SF_D(*(_QWORD *)(v12 + 16), v13, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v11);
        goto LABEL_126;
      }
      goto LABEL_83;
    }
    v10 = v44;
  }
  v14 = a5;
  if ( a5 )
  {
    v15 = MbaeClientHardwareIdGenerator::Create(1LL, &v45);
    v9 = v15;
    if ( v15 >= 0 )
      goto LABEL_22;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x48u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v15);
    }
  }
  if ( v9 < 0 )
    goto LABEL_83;
LABEL_22:
  if ( !a6 )
    goto LABEL_28;
  v16 = MbaeClientHardwareIdGenerator::Create(0LL, &v47);
  v9 = v16;
  if ( v16 < 0 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
      && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
    {
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x49u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v16);
    }
LABEL_28:
    if ( v9 >= 0 )
      goto LABEL_29;
LABEL_83:
    v27 = v47;
    goto LABEL_127;
  }
LABEL_29:
  if ( v10 )
  {
    v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v10 + 8LL))(
            v10,
            a4,
            0LL,
            &v48,
            &v42);
    v9 = v17;
    if ( v17 < 0 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_83;
      }
      v19 = 74;
      goto LABEL_82;
    }
    v20 = 0;
    if ( v48 > 0 )
    {
      v21 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v21 + v42));
        v22 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v43,
                              (const struct ATL::CComBSTR *)bstrString) == 0;
        SysFreeString(bstrString[0]);
        if ( v22 )
          break;
        ++v20;
        v21 += 8LL;
        if ( v20 >= v48 )
          goto LABEL_44;
      }
      v9 = -2147024882;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_126;
      }
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x4Bu,
        &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
        -2147024882);
    }
  }
LABEL_44:
  if ( v9 < 0 )
    goto LABEL_126;
  v23 = v49;
  if ( v45 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *))(*(_QWORD *)v45 + 8LL))(
            v45,
            v49,
            v14,
            &v48,
            &v42);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_126;
      }
      v13 = 76;
      goto LABEL_12;
    }
    v24 = 0;
    if ( v48 > 0 )
    {
      v25 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v25 + v42));
        v26 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v43,
                              (const struct ATL::CComBSTR *)bstrString) == 0;
        SysFreeString(bstrString[0]);
        if ( v26 )
          break;
        ++v24;
        v25 += 8LL;
        if ( v24 >= v48 )
        {
          v23 = v49;
          goto LABEL_60;
        }
      }
      v9 = -2147024882;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_126;
      }
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x4Du,
        &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
        -2147024882);
      v23 = v49;
    }
  }
LABEL_60:
  v27 = v47;
  if ( v9 < 0 )
  {
LABEL_127:
    ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(v43);
    goto LABEL_128;
  }
  if ( v47 )
  {
    v28 = (*(__int64 (__fastcall **)(BSTR, __int64, __int64, int *, __int64 *))(*(_QWORD *)v47 + 8LL))(
            v47,
            v23,
            a6,
            &v48,
            &v42);
    v9 = v28;
    if ( v28 < 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 2u
        && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
      {
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x4Eu, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids, v28);
      }
      goto LABEL_127;
    }
    v29 = 0;
    if ( v48 > 0 )
    {
      v30 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v47, *(const OLECHAR **)(v30 + v42));
        v31 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v43,
                              (const struct ATL::CComBSTR *)&v47) == 0;
        SysFreeString(v47);
        if ( v31 )
          break;
        ++v29;
        v30 += 8LL;
        if ( v29 >= v48 )
          goto LABEL_123;
      }
      v9 = -2147024882;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *(_BYTE *)(WPP_GLOBAL_Control + 25LL) < 2u
        || (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) == 0 )
      {
        goto LABEL_127;
      }
      WPP_SF_D(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x4Fu,
        &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids,
        -2147024882);
    }
  }
LABEL_123:
  if ( v9 < 0 )
    goto LABEL_127;
LABEL_128:
  if ( v44 )
    (**(void (__fastcall ***)(__int64, __int64))v44)(v44, 1LL);
  if ( v45 )
    (**(void (__fastcall ***)(__int64, __int64))v45)(v45, 1LL);
  if ( v27 )
    (**(void (__fastcall ***)(BSTR, __int64))v27)(v27, 1LL);
LABEL_134:
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *(_BYTE *)(WPP_GLOBAL_Control + 25LL) >= 5u
    && (*(_DWORD *)(WPP_GLOBAL_Control + 28LL) & 0x20000) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x56u, &WPP_d83ffe45a7a93dbe664dc1787e1eb667_Traceguids);
  }
  return (unsigned int)v9;
}
