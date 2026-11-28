/*
 * XREFs of ?CreateInstance_LanguageIMESettingsDB@DataModel@SystemSettings@@YAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9A00
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BA5C0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6B00 (-GetProperty@CLanguageCHSIMEPinyinLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6C80 (-GetProperty@CLanguageCHSIMEWubiLinkSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 *     ?GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D6FE0 (-GetProperty@CLangugeInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F931C (-CreateInstance@CLanguageIMESettingsCHSPinyinDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETH.c)
 *     ?CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9418 (-CreateInstance@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHOD.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9514 (-CreateInstance@CLanguageIMESettingsCHTBopomofoDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9610 (-CreateInstance@CLanguageIMESettingsCHTChangjieDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTME.c)
 *     ?CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F970C (-CreateInstance@CLanguageIMESettingsCHTQuickDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9808 (-CreateInstance@CLanguageIMESettingsJapaneseDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHO.c)
 *     ?CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x1800F9904 (-CreateInstance@CLanguageIMESettingsKoreanDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODD.c)
 */

__int64 __fastcall SystemSettings::DataModel::CreateInstance_LanguageIMESettingsDB(_OWORD *a1, _QWORD *a2)
{
  __int64 v2; // rbx
  _OWORD *v4; // rdx
  __int64 v5; // rax
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  int v14; // eax
  unsigned int v15; // edi
  _OWORD *v16; // rcx
  _OWORD *v17; // rax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  int v26; // eax
  _OWORD *v28; // rcx
  _OWORD *v29; // rax
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  int v38; // eax
  _OWORD *v39; // rcx
  _OWORD *v40; // rax
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  int v49; // eax
  _OWORD *v50; // rcx
  _OWORD *v51; // rax
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int128 v57; // xmm0
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  int v60; // eax
  _OWORD *v61; // rcx
  _OWORD *v62; // rax
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  __int128 v69; // xmm1
  __int128 v70; // xmm0
  int v71; // eax
  _OWORD *v72; // rcx
  _OWORD *v73; // rax
  __int128 v74; // xmm1
  __int128 v75; // xmm0
  __int128 v76; // xmm1
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  int v82; // eax
  _OWORD *v83; // rcx
  _OWORD *v84; // rax
  __int128 v85; // xmm1
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  __int128 v88; // xmm0
  __int128 v89; // xmm1
  __int128 v90; // xmm0
  __int128 v91; // xmm1
  __int128 v92; // xmm0
  int v93; // eax
  _OWORD v95[122]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v96[888]; // [rsp+7D0h] [rbp+6D0h] BYREF
  WCHAR String1[532]; // [rsp+B48h] [rbp+A48h] BYREF

  v2 = 15LL;
  v4 = v96;
  v5 = 15LL;
  do
  {
    v6 = a1[1];
    *v4 = *a1;
    v7 = a1[2];
    v4[1] = v6;
    v8 = a1[3];
    v4[2] = v7;
    v9 = a1[4];
    v4[3] = v8;
    v10 = a1[5];
    v4[4] = v9;
    v11 = a1[6];
    v4[5] = v10;
    v12 = a1[7];
    a1 += 8;
    v4[6] = v11;
    v4 += 8;
    *(v4 - 1) = v12;
    --v5;
  }
  while ( v5 );
  v13 = *a1;
  v14 = *((_DWORD *)a1 + 4);
  *a2 = 0LL;
  *v4 = v13;
  *((_DWORD *)v4 + 4) = v14;
  v15 = -2147024809;
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0411:{03B5835F-F03C-411B-9CE2-AA23E1171E36}{A76C93D9-5523-4E90-AAFA-4DB112F9AC76}",
         -1,
         1) == 2 )
  {
    v16 = v95;
    v17 = v96;
    do
    {
      v18 = v17[1];
      *v16 = *v17;
      v19 = v17[2];
      v16[1] = v18;
      v20 = v17[3];
      v16[2] = v19;
      v21 = v17[4];
      v16[3] = v20;
      v22 = v17[5];
      v16[4] = v21;
      v23 = v17[6];
      v16[5] = v22;
      v24 = v17[7];
      v17 += 8;
      v16[6] = v23;
      v16 += 8;
      *(v16 - 1) = v24;
      --v2;
    }
    while ( v2 );
    v25 = *v17;
    v26 = *((_DWORD *)v17 + 4);
    *v16 = v25;
    *((_DWORD *)v16 + 4) = v26;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsJapaneseDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{81D4E9C9-1D3B-41BC-9E6C-4B40BF79E35E}{FA550B04-5AD7-411f-A5AC-CA038EC515D7}",
         -1,
         1) == 2 )
  {
    v28 = v95;
    v29 = v96;
    do
    {
      v30 = v29[1];
      *v28 = *v29;
      v31 = v29[2];
      v28[1] = v30;
      v32 = v29[3];
      v28[2] = v31;
      v33 = v29[4];
      v28[3] = v32;
      v34 = v29[5];
      v28[4] = v33;
      v35 = v29[6];
      v28[5] = v34;
      v36 = v29[7];
      v29 += 8;
      v28[6] = v35;
      v28 += 8;
      *(v28 - 1) = v36;
      --v2;
    }
    while ( v2 );
    v37 = *v29;
    v38 = *((_DWORD *)v29 + 4);
    *v28 = v37;
    *((_DWORD *)v28 + 4) = v38;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHSPinyinDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0804:{6A498709-E00B-4C45-A018-8F9E4081AE40}{82590C13-F4DD-44f4-BA1D-8667246FDF8E}",
         -1,
         1) == 2 )
  {
    v39 = v95;
    v40 = v96;
    do
    {
      v41 = v40[1];
      *v39 = *v40;
      v42 = v40[2];
      v39[1] = v41;
      v43 = v40[3];
      v39[2] = v42;
      v44 = v40[4];
      v39[3] = v43;
      v45 = v40[5];
      v39[4] = v44;
      v46 = v40[6];
      v39[5] = v45;
      v47 = v40[7];
      v40 += 8;
      v39[6] = v46;
      v39 += 8;
      *(v39 - 1) = v47;
      --v2;
    }
    while ( v2 );
    v48 = *v40;
    v49 = *((_DWORD *)v40 + 4);
    *v39 = v48;
    *((_DWORD *)v39 + 4) = v49;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{B115690A-EA02-48D5-A231-E3578D2FDF80}{B2F9C502-1742-11D4-9790-0080C882687E}",
         -1,
         1) == 2 )
  {
    v50 = v95;
    v51 = v96;
    do
    {
      v52 = v51[1];
      *v50 = *v51;
      v53 = v51[2];
      v50[1] = v52;
      v54 = v51[3];
      v50[2] = v53;
      v55 = v51[4];
      v50[3] = v54;
      v56 = v51[5];
      v50[4] = v55;
      v57 = v51[6];
      v50[5] = v56;
      v58 = v51[7];
      v51 += 8;
      v50[6] = v57;
      v50 += 8;
      *(v50 - 1) = v58;
      --v2;
    }
    while ( v2 );
    v59 = *v51;
    v60 = *((_DWORD *)v51 + 4);
    *v50 = v59;
    *((_DWORD *)v50 + 4) = v60;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTBopomofoDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{4BDF9F03-C7D3-11D4-B2AB-0080C882687E}",
         -1,
         1) == 2 )
  {
    v61 = v95;
    v62 = v96;
    do
    {
      v63 = v62[1];
      *v61 = *v62;
      v64 = v62[2];
      v61[1] = v63;
      v65 = v62[3];
      v61[2] = v64;
      v66 = v62[4];
      v61[3] = v65;
      v67 = v62[5];
      v61[4] = v66;
      v68 = v62[6];
      v61[5] = v67;
      v69 = v62[7];
      v62 += 8;
      v61[6] = v68;
      v61 += 8;
      *(v61 - 1) = v69;
      --v2;
    }
    while ( v2 );
    v70 = *v62;
    v71 = *((_DWORD *)v62 + 4);
    *v61 = v70;
    *((_DWORD *)v61 + 4) = v71;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTChangjieDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0404:{531FDEBF-9B4C-4A43-A2AA-960E8FCDC732}{6024B45F-5C54-11D4-B921-0080C882687E}",
         -1,
         1) == 2 )
  {
    v72 = v95;
    v73 = v96;
    do
    {
      v74 = v73[1];
      *v72 = *v73;
      v75 = v73[2];
      v72[1] = v74;
      v76 = v73[3];
      v72[2] = v75;
      v77 = v73[4];
      v72[3] = v76;
      v78 = v73[5];
      v72[4] = v77;
      v79 = v73[6];
      v72[5] = v78;
      v80 = v73[7];
      v73 += 8;
      v72[6] = v79;
      v72 += 8;
      *(v72 - 1) = v80;
      --v2;
    }
    while ( v2 );
    v81 = *v73;
    v82 = *((_DWORD *)v73 + 4);
    *v72 = v81;
    *((_DWORD *)v72 + 4) = v82;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsCHTQuickDB::CreateInstance(v95, a2);
  }
  if ( CompareStringOrdinal(
         String1,
         -1,
         L"0412:{A028AE76-01B1-46C2-99C4-ACD9858AE02F}{B5FE1F02-D5F2-4445-9C03-C568F23C99A1}",
         -1,
         1) == 2 )
  {
    v83 = v95;
    v84 = v96;
    do
    {
      v85 = v84[1];
      *v83 = *v84;
      v86 = v84[2];
      v83[1] = v85;
      v87 = v84[3];
      v83[2] = v86;
      v88 = v84[4];
      v83[3] = v87;
      v89 = v84[5];
      v83[4] = v88;
      v90 = v84[6];
      v83[5] = v89;
      v91 = v84[7];
      v84 += 8;
      v83[6] = v90;
      v83 += 8;
      *(v83 - 1) = v91;
      --v2;
    }
    while ( v2 );
    v92 = *v84;
    v93 = *((_DWORD *)v84 + 4);
    *v83 = v92;
    *((_DWORD *)v83 + 4) = v93;
    return (unsigned int)SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::CreateInstance(v95, a2);
  }
  return v15;
}
