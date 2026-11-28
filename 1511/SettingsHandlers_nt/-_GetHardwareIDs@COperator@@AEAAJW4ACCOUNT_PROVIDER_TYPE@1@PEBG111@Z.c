/*
 * XREFs of ?_GetHardwareIDs@COperator@@AEAAJW4ACCOUNT_PROVIDER_TYPE@1@PEBG111@Z @ 0x18023AEA8
 * Callers:
 *     ??$ExecuteAndConvertAnyException@V_lambda_852172b7a714cd1e5ae8cc6274b724a6_@@@@YAJAEBV_lambda_852172b7a714cd1e5ae8cc6274b724a6_@@@Z @ 0x18023968C (--$ExecuteAndConvertAnyException@V_lambda_852172b7a714cd1e5ae8cc6274b724a6_@@@@YAJAEBV_lambda_85.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_D @ 0x1800315D4 (WPP_SF_D.c)
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ??0CComBSTR@ATL@@QEAA@PEBG@Z @ 0x180232264 (--0CComBSTR@ATL@@QEAA@PEBG@Z.c)
 *     ?Add@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVCComBSTR@2@@Z @ 0x180239D28 (-Add@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAHAEBVC.c)
 *     ?RemoveAll@?$CSimpleArray@VCComBSTR@ATL@@V?$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAAXXZ @ 0x18023ABA8 (-RemoveAll@-$CSimpleArray@VCComBSTR@ATL@@V-$CSimpleArrayEqualHelper@VCComBSTR@ATL@@@2@@ATL@@QEAA.c)
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180240868 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall COperator::_GetHardwareIDs(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  int v9; // edi
  __int64 v10; // r14
  int v11; // eax
  _QWORD *v12; // rcx
  USHORT v13; // dx
  int v14; // r9d
  __int64 v15; // r13
  int v16; // eax
  int v17; // eax
  int v18; // r14d
  __int64 v19; // r15
  bool v20; // bl
  __int64 v21; // r15
  int v22; // r14d
  __int64 v23; // r15
  bool v24; // bl
  BSTR v25; // r13
  int v26; // eax
  int v27; // r14d
  __int64 v28; // r15
  bool v29; // bl
  __int64 v30; // r13
  __int64 v31; // r15
  bool v32; // bl
  int v33; // eax
  int v34; // r14d
  __int64 v35; // r15
  bool v36; // bl
  __int64 v38; // [rsp+30h] [rbp-30h] BYREF
  __int64 v39; // [rsp+38h] [rbp-28h]
  __int64 v40; // [rsp+40h] [rbp-20h] BYREF
  __int64 v41; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString[2]; // [rsp+50h] [rbp-10h] BYREF
  BSTR v43; // [rsp+A0h] [rbp+40h] BYREF
  int v44; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v45; // [rsp+B0h] [rbp+50h]

  v45 = a3;
  bstrString[1] = (BSTR)-2LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  v9 = 0;
  v10 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v38 = 0LL;
  v39 = a1 + 112;
  ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(a1 + 112);
  if ( a2 != 1 )
  {
    if ( a2 != 2 )
      goto LABEL_133;
    v30 = a5;
    v9 = MbaeClientHardwareIdGenerator::Create(3 - (unsigned int)(a5 != 0), &v40);
    if ( v9 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      v13 = 80;
LABEL_52:
      v14 = v9;
      goto LABEL_13;
    }
    if ( v30 )
    {
      v9 = MbaeClientHardwareIdGenerator::Create(3LL, &v41);
      if ( v9 >= 0 )
      {
LABEL_92:
        v9 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v40 + 8LL))(
               v40,
               a4,
               0LL,
               &v44,
               &v38);
        if ( v9 < 0
          && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x52u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v9);
        }
        if ( v44 > 0 )
        {
          v31 = 0LL;
          while ( 1 )
          {
            ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v31 + v38));
            v32 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                  v39,
                                  (__int64)bstrString) == 0;
            SysFreeString(bstrString[0]);
            if ( v32 )
              break;
            LODWORD(v10) = v10 + 1;
            v31 += 8LL;
            if ( (int)v10 >= v44 )
              goto LABEL_106;
          }
          v9 = -2147024882;
          if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
          {
            goto LABEL_125;
          }
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x53u,
            &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
            -2147024882);
        }
LABEL_106:
        if ( v9 < 0 )
        {
LABEL_125:
          v25 = v43;
          goto LABEL_126;
        }
        if ( v30 )
        {
          v33 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v41 + 8LL))(
                  v41,
                  v30,
                  0LL,
                  &v44,
                  &v38);
          v9 = v33;
          if ( v33 < 0
            && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v33);
          }
          v34 = 0;
          if ( v44 > 0 )
          {
            v35 = 0LL;
            while ( 1 )
            {
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v35 + v38));
              v36 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                                    v39,
                                    (__int64)bstrString) == 0;
              SysFreeString(bstrString[0]);
              if ( v36 )
                break;
              ++v34;
              v35 += 8LL;
              if ( v34 >= v44 )
                goto LABEL_122;
            }
            v9 = -2147024882;
            if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
              || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
            {
              goto LABEL_125;
            }
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x55u,
              &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
              -2147024882);
          }
        }
LABEL_122:
        v25 = v43;
        goto LABEL_123;
      }
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x51u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v9);
      }
    }
    if ( v9 < 0 )
      goto LABEL_125;
    goto LABEL_92;
  }
  if ( a4 )
  {
    v11 = MbaeClientHardwareIdGenerator::Create(4LL, &v40);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      v13 = 71;
      goto LABEL_12;
    }
    v10 = v40;
  }
  v15 = a5;
  if ( a5 )
  {
    v16 = MbaeClientHardwareIdGenerator::Create(1LL, &v41);
    v9 = v16;
    if ( v16 >= 0 )
      goto LABEL_23;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v16);
    }
  }
  if ( v9 < 0 )
    goto LABEL_125;
LABEL_23:
  if ( !a6 )
    goto LABEL_29;
  v17 = MbaeClientHardwareIdGenerator::Create(0LL, &v43);
  v9 = v17;
  if ( v17 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x49u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v17);
    }
LABEL_29:
    if ( v9 < 0 )
      goto LABEL_125;
  }
  if ( v10 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, __int64 *))(*(_QWORD *)v10 + 8LL))(
            v10,
            a4,
            0LL,
            &v44,
            &v38);
    v9 = v11;
    if ( v11 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      v13 = 74;
LABEL_12:
      v14 = v11;
LABEL_13:
      WPP_SF_D(v12[2], v13, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v14);
      goto LABEL_125;
    }
    v18 = 0;
    if ( v44 > 0 )
    {
      v19 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v19 + v38));
        v20 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v39,
                              (__int64)bstrString) == 0;
        SysFreeString(bstrString[0]);
        if ( v20 )
          break;
        ++v18;
        v19 += 8LL;
        if ( v18 >= v44 )
          goto LABEL_45;
      }
      v9 = -2147024882;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Bu,
        &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
        -2147024882);
    }
  }
LABEL_45:
  if ( v9 < 0 )
    goto LABEL_125;
  if ( v41 )
  {
    v21 = v45;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *))(*(_QWORD *)v41 + 8LL))(
           v41,
           v45,
           v15,
           &v44,
           &v38);
    if ( v9 < 0 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      v13 = 76;
      goto LABEL_52;
    }
    v22 = 0;
    if ( v44 > 0 )
    {
      v23 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)bstrString, *(const OLECHAR **)(v23 + v38));
        v24 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v39,
                              (__int64)bstrString) == 0;
        SysFreeString(bstrString[0]);
        if ( v24 )
          break;
        ++v22;
        v23 += 8LL;
        if ( v22 >= v44 )
          goto LABEL_62;
      }
      v9 = -2147024882;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_125;
      }
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Du,
        &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
        -2147024882);
      v21 = v45;
    }
  }
  else
  {
LABEL_62:
    v21 = v45;
  }
  v25 = v43;
  if ( v9 < 0 )
  {
LABEL_126:
    ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::RemoveAll(v39);
    goto LABEL_127;
  }
  if ( v43 )
  {
    v26 = (*(__int64 (__fastcall **)(BSTR, __int64, __int64, int *, __int64 *))(*(_QWORD *)v43 + 8LL))(
            v43,
            v21,
            a6,
            &v44,
            &v38);
    v9 = v26;
    if ( v26 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Eu, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids, v26);
      }
      goto LABEL_126;
    }
    v27 = 0;
    if ( v44 > 0 )
    {
      v28 = 0LL;
      while ( 1 )
      {
        ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&v43, *(const OLECHAR **)(v28 + v38));
        v29 = (unsigned int)ATL::CSimpleArray<ATL::CComBSTR,ATL::CSimpleArrayEqualHelper<ATL::CComBSTR>>::Add(
                              v39,
                              (__int64)&v43) == 0;
        SysFreeString(v43);
        if ( v29 )
          break;
        ++v27;
        v28 += 8LL;
        if ( v27 >= v44 )
          goto LABEL_123;
      }
      v9 = -2147024882;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0 )
      {
        goto LABEL_126;
      }
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Fu,
        &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids,
        -2147024882);
    }
  }
LABEL_123:
  if ( v9 < 0 )
    goto LABEL_126;
LABEL_127:
  if ( v40 )
    (**(void (__fastcall ***)(__int64, __int64))v40)(v40, 1LL);
  if ( v41 )
    (**(void (__fastcall ***)(__int64, __int64))v41)(v41, 1LL);
  if ( v25 )
    (**(void (__fastcall ***)(BSTR, __int64))v25)(v25, 1LL);
LABEL_133:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x56u, &WPP_92aa78536abeb48393acafc57d2670d4_Traceguids);
  }
  return (unsigned int)v9;
}
