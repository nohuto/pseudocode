/*
 * XREFs of ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800DF484
 * Callers:
 *     ?GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z @ 0x1800AE490 (-GetDefaultBrowserInfo@CApplicationAssociationRegistration@@UEAAJW4BROWSER_INFO_TYPE@@PEAPEAG@Z.c)
 *     ?EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ @ 0x1800BCF60 (-EnsureSingleBrowserIsTheDefault@CBrowserRegistryCache@@QEAAJXZ.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 *     ?RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180294390 (-RestoreDefaultBrowserContractRegistration@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z @ 0x180295D58 (-_SetAssociation@@YAJPEBG0W4ASSOCIATIONTYPE@@0@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803F85F0 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z @ 0x1803F86E4 (-GetDefaultBrowserRegisteredAppName@CBrowserRegistryCache@@QEAAJPEAPEAG@Z.c)
 *     ?_IsDefaultBrowserIE@@YA_NXZ @ 0x1803F8D90 (-_IsDefaultBrowserIE@@YA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18006ED40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     QueryUserAssocAndVerifyHash @ 0x1800DF018 (QueryUserAssocAndVerifyHash.c)
 *     ?_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z @ 0x1800DF788 (-_GetAppIdFromProgId@@YAJPEBGPEAPEAG@Z.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x1800DF850 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x1800E0528 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??I?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ @ 0x18021F7E8 (--I-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ.c)
 *     TryToResetToRecommendedApp @ 0x18028EB20 (TryToResetToRecommendedApp.c)
 */

__int64 __fastcall GetDefaultBrowserProgIdsAndAppId(unsigned __int16 (*a1)[2][39], unsigned __int16 **a2)
{
  int v2; // r8d
  unsigned __int16 *v3; // r9
  int UserAssocAndVerifyHash; // ebx
  const unsigned __int16 * near **v5; // r15
  int v6; // esi
  const unsigned __int16 * near *v8; // rdi
  HKEY v9; // rax
  HKEY v10; // r12
  __int64 *v11; // rbx
  _QWORD *v12; // rax
  __int64 v13; // rdx
  _QWORD *v14; // r14
  unsigned __int16 *v15; // r15
  int v16; // esi
  unsigned __int16 **v17; // rax
  int AppIdFromProgId; // eax
  bool v19; // cl
  LPCWCH *v20; // rsi
  int v21; // edi
  int v22; // eax
  unsigned __int16 *v24; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v25; // [rsp+38h] [rbp-C8h]
  __int64 *v26; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 **v27; // [rsp+48h] [rbp-B8h] BYREF
  char v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v29[264]; // [rsp+60h] [rbp-A0h] BYREF

  v27 = a2;
  v2 = 0;
  v25 = (unsigned __int16 *)a1;
  v3 = (unsigned __int16 *)a1;
  do
  {
    ++v2;
    *v3 = 0;
    v3 += 39;
  }
  while ( (unsigned __int64)v2 < 2 );
  if ( a2 )
    *a2 = 0LL;
  UserAssocAndVerifyHash = 0;
  v5 = &c_rgszBrowserExts;
  v6 = 0;
  while ( (unsigned __int64)v6 < 2 )
  {
    v8 = *v5;
    v26 = 0LL;
    if ( v8 && *(_WORD *)v8 == 46 )
    {
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      v10 = v9;
      if ( v9 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                   v10,
                                   0LL,
                                   0LL,
                                   &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                   &v26);
        RegCloseKey(v10);
LABEL_14:
        if ( UserAssocAndVerifyHash >= 0 )
        {
          v11 = v26;
          v24 = 0LL;
          v12 = (_QWORD *)CMemString<CMemString_PolicyCoTaskMem>::operator&(&v24);
          UserAssocAndVerifyHash = QueryUserAssocAndVerifyHash(0, v13, v11, v8, v12);
          if ( UserAssocAndVerifyHash >= 0 )
            UserAssocAndVerifyHash = StringCchCopyW((char *)(*a1)[v6], 39LL, (char *)v24);
          CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&v24);
          if ( UserAssocAndVerifyHash >= 0 )
            goto LABEL_21;
        }
        goto LABEL_18;
      }
      UserAssocAndVerifyHash = -2147024894;
    }
    else
    {
      UserAssocAndVerifyHash = StringCchPrintfW(
                                 v29,
                                 0x104uLL,
                                 L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
                                 v8);
      if ( UserAssocAndVerifyHash >= 0 )
      {
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
        UserAssocAndVerifyHash = QuerySourceCreateFromKey(
                                   -2147483647LL,
                                   v29,
                                   0LL,
                                   &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
                                   &v26);
        goto LABEL_14;
      }
    }
LABEL_18:
    v24 = 0LL;
    CMemString<CMemString_PolicyCoTaskMem>::operator&(&v24);
    if ( (int)TryToResetToRecommendedApp((unsigned __int16 *)v8) >= 0 )
      UserAssocAndVerifyHash = StringCchCopyW((char *)(*a1)[v6], 39LL, (char *)v24);
    CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&v24);
LABEL_21:
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v26);
    ++v6;
    ++v5;
    if ( UserAssocAndVerifyHash < 0 )
      break;
  }
  v14 = v27;
  if ( UserAssocAndVerifyHash >= 0 )
  {
    `vector constructor iterator'(
      (PiiSafeKnownFolder *)&v27,
      8LL,
      2,
      (void (__fastcall *)(PiiSafeKnownFolder *))CMemString<CMemString_PolicyCoTaskMem>::CMemString<CMemString_PolicyCoTaskMem>);
    v15 = v25;
    v16 = 0;
    do
    {
      if ( (unsigned __int64)v16 >= 2 )
        break;
      v17 = (unsigned __int16 **)CMemString<CMemString_PolicyCoTaskMem>::operator&(&(&v27)[v16]);
      AppIdFromProgId = _GetAppIdFromProgId(&v15[39 * v16++], v17);
      UserAssocAndVerifyHash = AppIdFromProgId;
    }
    while ( AppIdFromProgId >= 0 );
    if ( UserAssocAndVerifyHash >= 0 )
    {
      v19 = 1;
      v20 = (LPCWCH *)&v28;
      v21 = 1;
      do
      {
        if ( (unsigned __int64)v21 >= 2 )
          break;
        v22 = CompareStringOrdinal(*(v20 - 1), -1, *v20, -1, 1);
        v19 = v22 == 2;
        ++v21;
        ++v20;
      }
      while ( v22 == 2 );
      if ( v19 )
      {
        if ( v14 )
        {
          *v14 = v27;
          v27 = 0LL;
        }
      }
      else
      {
        UserAssocAndVerifyHash = -2147024894;
      }
    }
    `vector destructor iterator'(
      &v27,
      8uLL,
      2,
      CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>);
  }
  return (unsigned int)UserAssocAndVerifyHash;
}
