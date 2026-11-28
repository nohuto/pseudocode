/*
 * XREFs of ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x180023A80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x180023408 (-CreateInstance@CTouchKeyboardOptionIsAutoCapEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPU.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800234F4 (-CreateInstance@CTouchKeyboardOptionIsAutoCorrectionEnabled@DataModel@SystemSettings@@SAJUEXTEND.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800235E0 (-CreateInstance@CTouchKeyboardOptionIsInsertPeriodEnabled@DataModel@SystemSettings@@SAJUEXTENDED.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800236CC (-CreateInstance@CTouchKeyboardOptionIsInsertSpaceEnabled@DataModel@SystemSettings@@SAJUEXTENDED_.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800237B8 (-CreateInstance@CTouchKeyboardOptionIsPredictionEnabled@DataModel@SystemSettings@@SAJUEXTENDED_I.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x1800238A4 (-CreateInstance@CTouchKeyboardOptionIsShapeWritingEnabled@DataModel@SystemSettings@@SAJUEXTENDED.c)
 *     ?CreateInstance@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x180023990 (-CreateInstance@CTouchKeyboardOptionIsSpellCheckEnabled@DataModel@SystemSettings@@SAJUEXTENDED_I.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionSettingsDB::GetSetting(
        SystemSettings::DataModel::CKeyboardOptionSettingsDB *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rcx
  _OWORD *v8; // rdx
  _OWORD *v9; // rdi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  int v17; // eax
  int Instance; // eax
  unsigned int v19; // ebx
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  __int64 v22; // rcx
  _OWORD *v23; // rdx
  _OWORD *v24; // rdi
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rcx
  _OWORD *v35; // rdx
  _OWORD *v36; // rdi
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  int v44; // eax
  const unsigned __int16 *v45; // r8
  __int64 v46; // rcx
  _OWORD *v47; // rdx
  _OWORD *v48; // rdi
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  int v56; // eax
  const unsigned __int16 *v57; // r8
  __int64 v58; // rcx
  _OWORD *v59; // rdx
  _OWORD *v60; // rdi
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  int v68; // eax
  const unsigned __int16 *v69; // r8
  __int64 v70; // rcx
  _OWORD *v71; // rdx
  _OWORD *v72; // rdi
  __int128 v73; // xmm1
  __int128 v74; // xmm0
  __int128 v75; // xmm1
  __int128 v76; // xmm0
  __int128 v77; // xmm1
  __int128 v78; // xmm0
  __int128 v79; // xmm1
  int v80; // eax
  __int64 v81; // rcx
  _OWORD *v82; // rdx
  _OWORD *v83; // rdi
  __int128 v84; // xmm1
  __int128 v85; // xmm0
  __int128 v86; // xmm1
  __int128 v87; // xmm0
  __int128 v88; // xmm1
  __int128 v89; // xmm0
  __int128 v90; // xmm1
  int v91; // eax
  struct SystemSettings::DataModel::ISettingItem *v92; // rax
  _OWORD v94[122]; // [rsp+28h] [rbp-E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7D0h] [rbp+6C8h]
  struct SystemSettings::DataModel::ISettingItem *v96; // [rsp+7E8h] [rbp+6E0h] BYREF

  *a3 = 0LL;
  v96 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0C90, (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0C20, v6) )
    {
      v22 = 15LL;
      v23 = v94;
      v24 = (_OWORD *)((char *)this + 32);
      do
      {
        v25 = v24[1];
        *v23 = *v24;
        v26 = v24[2];
        v23[1] = v25;
        v27 = v24[3];
        v23[2] = v26;
        v28 = v24[4];
        v23[3] = v27;
        v29 = v24[5];
        v23[4] = v28;
        v30 = v24[6];
        v23[5] = v29;
        v31 = v24[7];
        v24 += 8;
        v23[6] = v30;
        v23 += 8;
        *(v23 - 1) = v31;
        --v22;
      }
      while ( v22 );
      v32 = *((_DWORD *)v24 + 4);
      *v23 = *v24;
      *((_DWORD *)v23 + 4) = v32;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsSpellCheckEnabled::CreateInstance(
                   v94,
                   (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 53LL;
        goto LABEL_36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0E70, v21) )
    {
      v34 = 15LL;
      v35 = v94;
      v36 = (_OWORD *)((char *)this + 32);
      do
      {
        v37 = v36[1];
        *v35 = *v36;
        v38 = v36[2];
        v35[1] = v37;
        v39 = v36[3];
        v35[2] = v38;
        v40 = v36[4];
        v35[3] = v39;
        v41 = v36[5];
        v35[4] = v40;
        v42 = v36[6];
        v35[5] = v41;
        v43 = v36[7];
        v36 += 8;
        v35[6] = v42;
        v35 += 8;
        *(v35 - 1) = v43;
        --v34;
      }
      while ( v34 );
      v44 = *((_DWORD *)v36 + 4);
      *v35 = *v36;
      *((_DWORD *)v35 + 4) = v44;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCorrectionEnabled::CreateInstance(
                   v94,
                   (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 57LL;
        goto LABEL_36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0E00, v33) )
    {
      v46 = 15LL;
      v47 = v94;
      v48 = (_OWORD *)((char *)this + 32);
      do
      {
        v49 = v48[1];
        *v47 = *v48;
        v50 = v48[2];
        v47[1] = v49;
        v51 = v48[3];
        v47[2] = v50;
        v52 = v48[4];
        v47[3] = v51;
        v53 = v48[5];
        v47[4] = v52;
        v54 = v48[6];
        v47[5] = v53;
        v55 = v48[7];
        v48 += 8;
        v47[6] = v54;
        v47 += 8;
        *(v47 - 1) = v55;
        --v46;
      }
      while ( v46 );
      v56 = *((_DWORD *)v48 + 4);
      *v47 = *v48;
      *((_DWORD *)v47 + 4) = v56;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsInsertSpaceEnabled::CreateInstance(
                   v94,
                   (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 61LL;
        goto LABEL_36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0D90, v45) )
    {
      v58 = 15LL;
      v59 = v94;
      v60 = (_OWORD *)((char *)this + 32);
      do
      {
        v61 = v60[1];
        *v59 = *v60;
        v62 = v60[2];
        v59[1] = v61;
        v63 = v60[3];
        v59[2] = v62;
        v64 = v60[4];
        v59[3] = v63;
        v65 = v60[5];
        v59[4] = v64;
        v66 = v60[6];
        v59[5] = v65;
        v67 = v60[7];
        v60 += 8;
        v59[6] = v66;
        v59 += 8;
        *(v59 - 1) = v67;
        --v58;
      }
      while ( v58 );
      v68 = *((_DWORD *)v60 + 4);
      *v59 = *v60;
      *((_DWORD *)v59 + 4) = v68;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsInsertPeriodEnabled::CreateInstance(
                   v94,
                   (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 65LL;
        goto LABEL_36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B0D30, v57) )
    {
      v70 = 15LL;
      v71 = v94;
      v72 = (_OWORD *)((char *)this + 32);
      do
      {
        v73 = v72[1];
        *v71 = *v72;
        v74 = v72[2];
        v71[1] = v73;
        v75 = v72[3];
        v71[2] = v74;
        v76 = v72[4];
        v71[3] = v75;
        v77 = v72[5];
        v71[4] = v76;
        v78 = v72[6];
        v71[5] = v77;
        v79 = v72[7];
        v72 += 8;
        v71[6] = v78;
        v71 += 8;
        *(v71 - 1) = v79;
        --v70;
      }
      while ( v70 );
      v80 = *((_DWORD *)v72 + 4);
      *v71 = *v72;
      *((_DWORD *)v71 + 4) = v80;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsAutoCapEnabled::CreateInstance(v94, (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 69LL;
        goto LABEL_36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (HSTRING)&stru_1802B1020, v69) )
    {
      v81 = 15LL;
      v82 = v94;
      v83 = (_OWORD *)((char *)this + 32);
      do
      {
        v84 = v83[1];
        *v82 = *v83;
        v85 = v83[2];
        v82[1] = v84;
        v86 = v83[3];
        v82[2] = v85;
        v87 = v83[4];
        v82[3] = v86;
        v88 = v83[5];
        v82[4] = v87;
        v89 = v83[6];
        v82[5] = v88;
        v90 = v83[7];
        v83 += 8;
        v82[6] = v89;
        v82 += 8;
        *(v82 - 1) = v90;
        --v81;
      }
      while ( v81 );
      v91 = *((_DWORD *)v83 + 4);
      *v82 = *v83;
      *((_DWORD *)v82 + 4) = v91;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
      Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsShapeWritingEnabled::CreateInstance(
                   v94,
                   (__int64 *)&v96);
      v19 = Instance;
      if ( Instance < 0 )
      {
        v20 = 73LL;
        goto LABEL_36;
      }
    }
LABEL_37:
    v92 = v96;
    v96 = 0LL;
    v19 = 0;
    *a3 = v92;
    goto LABEL_38;
  }
  v7 = 15LL;
  v8 = v94;
  v9 = (_OWORD *)((char *)this + 32);
  do
  {
    v10 = v9[1];
    *v8 = *v9;
    v11 = v9[2];
    v8[1] = v10;
    v12 = v9[3];
    v8[2] = v11;
    v13 = v9[4];
    v8[3] = v12;
    v14 = v9[5];
    v8[4] = v13;
    v15 = v9[6];
    v8[5] = v14;
    v16 = v9[7];
    v9 += 8;
    v8[6] = v15;
    v8 += 8;
    *(v8 - 1) = v16;
    --v7;
  }
  while ( v7 );
  v17 = *((_DWORD *)v9 + 4);
  *v8 = *v9;
  *((_DWORD *)v8 + 4) = v17;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
  Instance = SystemSettings::DataModel::CTouchKeyboardOptionIsPredictionEnabled::CreateInstance(v94, (__int64 *)&v96);
  v19 = Instance;
  if ( Instance >= 0 )
    goto LABEL_37;
  v20 = 49LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
    (const char *)(unsigned int)Instance);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v96);
  return v19;
}
