/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800699A0
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068000 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180098514 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180098830 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     QueryRoamingUserAssocAndVerifyHash @ 0x1800C2984 (QueryRoamingUserAssocAndVerifyHash.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18001F738 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18001F854 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18001F898 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _GetUserSidForHash @ 0x180020DCC (_GetUserSidForHash.c)
 *     MD5Final_DUP @ 0x180069830 (MD5Final_DUP.c)
 *     MD5_Transform @ 0x18006AA10 (MD5_Transform.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x18006B5A0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B81C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18006BA30 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?CurrentUserIsConnectedAtLogon@@YA_NXZ @ 0x18008FF04 (-CurrentUserIsConnectedAtLogon@@YA_NXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180093AFC (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z @ 0x1800A4490 (-EncodeBase64@PatentHashBase@HashAlgorithms@@IEAAJPEBXKPEAGKPEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C1C08 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     TryToResetToRecommendedApp @ 0x1800D46DC (TryToResetToRecommendedApp.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1801107E0 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18019A994 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$?0AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAGAEAPEBGAEA_N$$QEAPEAG4@Z @ 0x18023F5B4 (--$-0AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@AEAA@U-$integral_con.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x1802400B0 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1802403D0 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 *     ?HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z @ 0x1802408C0 (-HashAssociationWin10@@YAJPEAUHKEY__@@PEBG11PEAPEAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18024272C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     Template_zzt @ 0x180245268 (Template_zzt.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(
        unsigned __int8 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  unsigned __int16 **v5; // r12
  const unsigned __int16 *v7; // r13
  unsigned __int8 v8; // r15
  unsigned __int64 v9; // rdi
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  __int64 result; // rax
  __int64 (__fastcall **v12)(_QWORD *, GUID *, __int64 *); // rax
  signed int ConnectedSid; // esi
  __int64 (__fastcall **v14)(_QWORD *, GUID *, __int64 *); // rax
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  HKEY v18; // rcx
  WCHAR *v19; // rbx
  const unsigned __int16 *v20; // r14
  HKEY v21; // rcx
  void *v22; // rdi
  __int64 v23; // r12
  int v24; // eax
  _WORD *v25; // r14
  unsigned __int64 v26; // r15
  unsigned __int64 v27; // r12
  unsigned __int64 v28; // r13
  unsigned __int64 v29; // rcx
  _WORD *v30; // rax
  _WORD *v31; // rcx
  signed __int64 v32; // r8
  __int16 v33; // ax
  _WORD *v34; // rax
  __int64 v35; // rdx
  unsigned __int64 v36; // r13
  int v37; // eax
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rdi
  _WORD *v40; // rcx
  __int64 v41; // r12
  __int16 v42; // ax
  _WORD *v43; // rax
  HKEY v44; // r9
  unsigned __int64 v45; // r13
  unsigned __int64 v46; // r11
  unsigned __int64 v47; // r9
  unsigned __int64 v48; // r12
  unsigned __int64 v49; // rax
  int v50; // r10d
  _WORD *v51; // rax
  unsigned __int64 v52; // rax
  _WORD *v53; // rax
  unsigned __int64 v54; // rdx
  char *v55; // rcx
  signed __int64 v56; // r9
  __int16 v57; // ax
  char *v58; // rax
  const char *v59; // r9
  int v60; // eax
  unsigned __int64 v61; // r13
  unsigned __int64 v62; // r10
  unsigned __int64 v63; // r12
  unsigned __int64 v64; // rax
  int v65; // r9d
  _WORD *v66; // rax
  unsigned __int64 v67; // rax
  _WORD *v68; // rax
  unsigned __int64 v69; // rdx
  char *v70; // rcx
  char *v71; // r9
  __int16 v72; // ax
  char *v73; // rax
  unsigned __int64 v74; // r12
  int v75; // r9d
  _WORD *v76; // rax
  int v77; // edx
  int v78; // ecx
  __int64 v79; // rax
  unsigned __int64 v80; // rcx
  unsigned __int64 v81; // r15
  char *v82; // rcx
  __int64 v83; // rdx
  char *v84; // r9
  __int64 v85; // r8
  __int16 v86; // ax
  char *v87; // rax
  unsigned __int64 v88; // rdi
  unsigned int v89; // r15d
  unsigned int v90; // edi
  char *v91; // rsi
  __int64 v92; // rcx
  char v93; // al
  __int64 v94; // r8
  unsigned __int16 *v95; // r9
  __int64 v96; // r10
  __int64 v97; // rax
  int v98; // edx
  HashAlgorithms::PatentHashBase *v99; // rcx
  unsigned __int64 v100; // rdi
  unsigned __int64 v101; // r15
  int v102; // r12d
  WCHAR *v103; // rax
  char *v104; // r9
  unsigned __int64 v105; // rdx
  WCHAR *v106; // rcx
  int v107; // r10d
  __int64 v108; // r8
  WCHAR v109; // ax
  unsigned __int64 v110; // r15
  HKEY v111; // rcx
  bool v112; // r8
  __int64 v113; // rcx
  DWORD phkResult; // [rsp+20h] [rbp-E0h]
  int phkResulta; // [rsp+20h] [rbp-E0h]
  __int64 *phkResultb; // [rsp+20h] [rbp-E0h]
  PHKEY phkResultc; // [rsp+20h] [rbp-E0h]
  LPDWORD lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D8h]
  LPDWORD lpcbMaxClassLen; // [rsp+30h] [rbp-D0h]
  LPDWORD lpcValues; // [rsp+38h] [rbp-C8h]
  LPDWORD lpcbMaxValueNameLen; // [rsp+40h] [rbp-C0h]
  LPDWORD lpcbMaxValueLen; // [rsp+48h] [rbp-B8h]
  __int64 v124; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v125; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v126[2]; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v128; // [rsp+90h] [rbp-70h]
  __int64 v129; // [rsp+98h] [rbp-68h]
  HKEY v130; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v131; // [rsp+A8h] [rbp-58h] BYREF
  LPWSTR StringSid; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v133; // [rsp+B8h] [rbp-48h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+C0h] [rbp-40h] BYREF
  LPCWCH lpString1; // [rsp+C8h] [rbp-38h] BYREF
  _FILETIME FileTime; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v137; // [rsp+D8h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+E0h] [rbp-20h] BYREF
  HKEY hKey[2]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int v140[2]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v141[20]; // [rsp+108h] [rbp+8h] BYREF
  char v142[24]; // [rsp+158h] [rbp+58h] BYREF
  volatile signed __int32 *v143[40]; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int16 v144[32]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v145[20]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+258h]

  v5 = a5;
  v125 = a4;
  v7 = a4;
  v8 = a1;
  LOBYTE(v131) = a1;
  v126[1] = a4;
  v9 = 0LL;
  *a5 = 0LL;
  v10 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a3;
  v124 = (__int64)a5;
  result = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, unsigned __int16 **))v10[4])(
             a3,
             L"UserChoice",
             L"ProgId",
             v126);
  if ( (int)result < 0 )
    return result;
  v12 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a3;
  lpString1 = 0LL;
  ConnectedSid = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, LPCWCH *))v12[4])(
                   a3,
                   L"UserChoice",
                   L"Hash",
                   &lpString1);
  if ( ConnectedSid >= 0 )
  {
    v14 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a3;
    v137 = 0LL;
    ConnectedSid = (*v14)(a3, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v137);
    if ( ConnectedSid < 0 )
    {
LABEL_282:
      v113 = v137;
      if ( v137 )
      {
        v137 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v113 + 16LL))(v113);
      }
      goto LABEL_284;
    }
    hKey[0] = 0LL;
    ConnectedSid = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v137 + 32LL))(v137, 131097LL, hKey);
    if ( ConnectedSid >= 0 )
    {
      v130 = 0LL;
      v15 = RegOpenKeyExW(hKey[0], L"UserChoice", 0, 0x20019u, &v130);
      if ( v15 )
      {
        v16 = 241LL;
      }
      else
      {
        v15 = RegQueryInfoKeyW(v130, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &ftLastWriteTime);
        if ( !v15 )
        {
          FileTimeToSystemTime(&ftLastWriteTime, &SystemTime);
          v18 = v130;
          *(_DWORD *)&SystemTime.wSecond = 0;
          if ( v130 )
            RegCloseKey(v130);
LABEL_13:
          v19 = 0LL;
          v20 = v126[0];
          v130 = (HKEY)v126[0];
          FileTime = 0LL;
          StringSid = 0LL;
          if ( v8 && CurrentUserIsConnectedAtLogon() )
          {
            ConnectedSid = GetConnectedSid(&StringSid);
          }
          else
          {
            StringSid = 0LL;
            ConnectedSid = SHQueryToken<_TOKEN_USER>(v18, v17, 0LL, &ftLastWriteTime);
            if ( ConnectedSid >= 0 )
            {
              v22 = (void *)ftLastWriteTime;
              if ( !ConvertSidToStringSidW(**(PSID **)&ftLastWriteTime, &StringSid) )
                ConnectedSid = ResultFromKnownLastError();
              LocalFree(v22);
              v9 = 0LL;
            }
          }
          if ( ConnectedSid < 0 )
            goto LABEL_194;
          v23 = (__int64)StringSid;
          v133 = (__int64)StringSid;
          if ( v8 )
          {
            v24 = HashAssociationWin10(v21, StringSid, v7, v20, (unsigned __int16 **)&FileTime);
            ConnectedSid = v24;
            if ( v24 < 0 )
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xCD,
                (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                (const char *)(unsigned int)v24,
                phkResulta);
            v19 = (WCHAR *)FileTime;
LABEL_193:
            v5 = (unsigned __int16 **)v124;
LABEL_194:
            if ( StringSid )
              LocalFree(StringSid);
            if ( ConnectedSid >= 0 )
            {
              if ( CompareStringOrdinal(lpString1, -1, v19, -1, 0) == 2 )
              {
                *v5 = v126[0];
                v126[0] = 0LL;
              }
              else
              {
                v124 = (__int64)lpString1;
                v133 = (__int64)v19;
                DefaultAssocTelemetry::UserAssocVerifyHash::UserAssocVerifyHash(
                  (DefaultAssocTelemetry::UserAssocVerifyHash *)v143,
                  (__int64)&v131,
                  (__int64)&v124,
                  (__int64)&v133);
                if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                  Template_zzt(v78, v77, (_DWORD)v7, v126[0], v8);
                StringSid = 0LL;
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  &StringSid,
                  0LL);
                ConnectedSid = GetUserSidForHash(v8, &StringSid);
                if ( ConnectedSid >= 0 )
                {
                  LODWORD(lpcbMaxValueLen) = SystemTime.wMinute;
                  LODWORD(lpcbMaxValueNameLen) = SystemTime.wHour;
                  LODWORD(lpcValues) = SystemTime.wDay;
                  LODWORD(lpcbMaxClassLen) = SystemTime.wDayOfWeek;
                  LODWORD(lpcbMaxSubKeyLen) = SystemTime.wMonth;
                  LODWORD(phkResultc) = SystemTime.wYear;
                  LogAppDefaultInfo(
                    L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
                    v7,
                    v126[0],
                    StringSid,
                    phkResultc,
                    lpcbMaxSubKeyLen,
                    lpcbMaxClassLen,
                    lpcValues,
                    lpcbMaxValueNameLen,
                    lpcbMaxValueLen,
                    lpString1,
                    v19);
                  if ( IsLocalSystem(StringSid) )
                  {
                    *v5 = v126[0];
                    v126[0] = 0LL;
                  }
                  else
                  {
                    v130 = 0LL;
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                      &v130,
                      0LL);
                    if ( (int)TryToResetToRecommendedApp(v7, v126[0]) < 0 )
                    {
                      ConnectedSid = -2147024894;
                      ClearUserChoice(v111, v7, v112);
                      if ( v130 )
                        CoTaskMemFree(v130);
                    }
                    else
                    {
                      *v5 = (unsigned __int16 *)v130;
                    }
                  }
                }
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                  (__int64)v143,
                  0);
                if ( StringSid )
                  LocalFree(StringSid);
                v143[0] = (volatile signed __int32 *)&DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v143);
                wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v143);
              }
            }
            if ( v19 )
              CoTaskMemFree(v19);
            goto LABEL_280;
          }
          pv = 0LL;
          v128 = 0LL;
          v19 = 0LL;
          v129 = 0LL;
          v25 = 0LL;
          v26 = 0LL;
          if ( !v7 )
          {
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
            v26 = v129;
            v9 = v128;
            v25 = pv;
            goto LABEL_52;
          }
          v27 = -1LL;
          do
            ++v27;
          while ( v7[v27] );
          v28 = v27 + 1;
          v29 = -1LL;
          if ( v27 + 1 >= v27 )
            v29 = v27 + 1;
          ConnectedSid = v27 + 1 < v27 ? 0x80070216 : 0;
          ftLastWriteTime = (_FILETIME)v29;
          if ( v28 >= v27 )
          {
            if ( !is_mul_ok(v29, 2uLL) )
            {
              ConnectedSid = -2147024362;
LABEL_48:
              if ( ConnectedSid < 0 )
                goto LABEL_49;
              v23 = v133;
LABEL_52:
              if ( v23 )
              {
                v36 = -1LL;
                do
                  ++v36;
                while ( *(_WORD *)(v23 + 2 * v36) );
              }
              else
              {
                v36 = 0LL;
              }
              if ( v23 )
              {
                if ( v9 == -1LL )
                {
                  if ( v25 )
                  {
                    do
                      ++v9;
                    while ( v25[v9] );
                    v128 = v9;
                  }
                  else
                  {
                    v9 = 0LL;
                    v128 = 0LL;
                  }
                }
                v37 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                        &pv,
                        v9 + v36);
                ConnectedSid = v37;
                if ( v37 < 0 )
                {
                  v47 = (unsigned int)v37;
                  v35 = 192LL;
LABEL_189:
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)v35,
                    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                    (const char *)v47,
                    phkResult);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&pv);
LABEL_190:
                  if ( ConnectedSid < 0 )
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xD1,
                      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                      (const char *)(unsigned int)ConnectedSid,
                      (int)phkResultb);
                  v7 = v125;
                  v8 = a1;
                  goto LABEL_193;
                }
                v25 = pv;
                v38 = v36 + 1;
                v39 = v128;
                v40 = (char *)pv + 2 * v128;
                if ( v36 > 0x7FFFFFFE )
                {
                  if ( v36 != -1LL )
                    *v40 = 0;
                }
                else
                {
                  v41 = v23 - (_QWORD)v40;
                  do
                  {
                    if ( v38 == 1 )
                      break;
                    v42 = *(_WORD *)((char *)v40 + v41);
                    if ( !v42 )
                      break;
                    *v40++ = v42;
                    --v38;
                  }
                  while ( v38 );
                  v43 = v40 - 1;
                  if ( v38 )
                    v43 = v40;
                  *v43 = 0;
                }
                v26 = v129;
                v9 = v36 + v39;
                v128 = v9;
              }
              v44 = v130;
              if ( v130 )
              {
                v45 = -1LL;
                do
                  ++v45;
                while ( *((_WORD *)v130 + v45) );
                LODWORD(v46) = 0;
              }
              else
              {
                LODWORD(v46) = 0;
                v45 = 0LL;
              }
              if ( !v130 )
                goto LABEL_122;
              if ( v9 == -1LL )
              {
                if ( v25 )
                {
                  do
                    ++v9;
                  while ( v25[v9] );
                  v128 = v9;
                }
                else
                {
                  v9 = 0LL;
                  v128 = 0LL;
                }
              }
              v48 = -1LL;
              v49 = v9 + v45 + 1;
              v50 = -2147024362;
              if ( v49 >= v9 + v45 )
                v48 = v9 + v45 + 1;
              ConnectedSid = v49 < v9 + v45 ? 0x80070216 : 0;
              if ( v49 < v9 + v45 )
                goto LABEL_108;
              if ( v26 == -1LL )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
                v25 = pv;
                v9 = v128;
                if ( !pv )
                {
                  v26 = v46;
                  v129 = v46;
                  goto LABEL_94;
                }
                v26 = v128 + 1;
                v129 = v128 + 1;
              }
              if ( v26 )
              {
                if ( v48 <= v26 )
                  goto LABEL_108;
                if ( is_mul_ok(v26, 2uLL) )
                {
                  ConnectedSid = v46;
                  v52 = v26 + 2048;
                  if ( v26 <= 0x800 )
                    v52 = 2 * v26;
                  if ( v48 > v52 )
                    v52 = v48;
                  v133 = v52;
                  v53 = CoTaskMemRealloc(v25, 2 * v52);
                  v44 = v130;
                  if ( v53 )
                  {
                    v26 = v133;
                    v25 = v53;
                    v129 = v133;
                    pv = v53;
                    goto LABEL_108;
                  }
                  goto LABEL_98;
                }
LABEL_99:
                ConnectedSid = v50;
LABEL_120:
                if ( ConnectedSid < 0 )
                  goto LABEL_121;
LABEL_122:
                if ( !SystemTimeToFileTime(&SystemTime, &FileTime) )
                {
                  ConnectedSid = wil::details::in1diag3::Return_GetLastError(
                                   retaddr,
                                   (void *)0xAA,
                                   (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                                   v59);
                  goto LABEL_147;
                }
                phkResult = FileTime.dwLowDateTime;
                v60 = StringCchPrintfW(v145, 0x11uLL, L"%08x%08x", FileTime.dwHighDateTime);
                ConnectedSid = v60;
                if ( v60 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    (void *)0xAD,
                    (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                    (const char *)(unsigned int)v60,
                    phkResult);
                  goto LABEL_147;
                }
                v61 = -1LL;
                do
                  ++v61;
                while ( v145[v61] );
                if ( v9 == -1LL )
                {
                  if ( !v25 )
                  {
                    LODWORD(v62) = 0;
                    v9 = 0LL;
                    v128 = 0LL;
LABEL_133:
                    v63 = -1LL;
                    v64 = v9 + v61 + 1;
                    v65 = -2147024362;
                    if ( v64 >= v9 + v61 )
                      v63 = v9 + v61 + 1;
                    ConnectedSid = v64 < v9 + v61 ? 0x80070216 : 0;
                    if ( v64 >= v9 + v61 )
                    {
                      if ( v26 == -1LL )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
                        v25 = pv;
                        v9 = v128;
                        if ( !pv )
                        {
                          v26 = v62;
                          v129 = v62;
LABEL_140:
                          if ( is_mul_ok(v63, 2uLL) )
                          {
                            ConnectedSid = v62;
                            v66 = CoTaskMemAlloc(2 * v63);
                            if ( v66 )
                            {
                              v129 = v63;
                              *v66 = 0;
                              v26 = v63;
                              v25 = v66;
                              pv = v66;
                              goto LABEL_158;
                            }
LABEL_145:
                            ConnectedSid = -2147024882;
                            goto LABEL_146;
                          }
LABEL_149:
                          ConnectedSid = v65;
                          goto LABEL_146;
                        }
                        v26 = v128 + 1;
                        v129 = v128 + 1;
                      }
                      if ( !v26 )
                        goto LABEL_140;
                      if ( v63 > v26 )
                      {
                        if ( !is_mul_ok(v26, 2uLL) )
                          goto LABEL_149;
                        ConnectedSid = v62;
                        v67 = v26 + 2048;
                        if ( v26 <= 0x800 )
                          v67 = 2 * v26;
                        if ( v63 > v67 )
                          v67 = v63;
                        v133 = v67;
                        v68 = CoTaskMemRealloc(v25, 2 * v67);
                        if ( !v68 )
                          goto LABEL_145;
                        v26 = v133;
                        v25 = v68;
                        v129 = v133;
                        pv = v68;
                      }
                    }
LABEL_158:
                    if ( ConnectedSid >= 0 )
                    {
                      v69 = v61 + 1;
                      v70 = (char *)&v25[v9];
                      if ( v61 > 0x7FFFFFFE )
                      {
                        if ( v61 != -1LL )
                          *(_WORD *)v70 = 0;
                        v9 += v61;
                        v128 = v9;
                      }
                      else
                      {
                        v71 = (char *)((char *)v145 - v70);
                        do
                        {
                          if ( v69 == 1 )
                            break;
                          v72 = *(_WORD *)&v71[(_QWORD)v70];
                          if ( !v72 )
                            break;
                          *(_WORD *)v70 = v72;
                          v70 += 2;
                          --v69;
                        }
                        while ( v69 );
                        v73 = v70 - 2;
                        if ( v69 )
                          v73 = v70;
                        v9 += v61;
                        v128 = v9;
                        *(_WORD *)v73 = 0;
                      }
LABEL_147:
                      if ( ConnectedSid < 0 )
                      {
                        v35 = 194LL;
                        goto LABEL_188;
                      }
                      if ( v9 == -1LL )
                      {
                        if ( v25 )
                        {
                          do
                            ++v9;
                          while ( v25[v9] );
                          v128 = v9;
                        }
                        else
                        {
                          v9 = 0LL;
                          v128 = 0LL;
                        }
                      }
                      v74 = -1LL;
                      v75 = -2147024362;
                      if ( v9 + 83 >= v9 + 82 )
                        v74 = v9 + 83;
                      ConnectedSid = v9 + 83 < v9 + 82 ? 0x80070216 : 0;
                      if ( v9 + 83 < v9 + 82 )
                      {
LABEL_213:
                        if ( ConnectedSid >= 0 )
                        {
                          v82 = (char *)&v25[v9];
                          v83 = 83LL;
                          v84 = (char *)((char *)L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}"
                                       - v82);
                          do
                          {
                            v85 = v83 - 1;
                            if ( v83 == 1 )
                              break;
                            v86 = *(_WORD *)&v84[(_QWORD)v82];
                            if ( !v86 )
                              break;
                            *(_WORD *)v82 = v86;
                            --v83;
                            v82 += 2;
                          }
                          while ( v85 );
                          v87 = v82 - 2;
                          if ( v83 )
                            v87 = v82;
                          v88 = v9 + 82;
                          *(_WORD *)v87 = 0;
                          if ( v88 == -1LL )
                          {
                            if ( v25 )
                            {
                              do
                                ++v88;
                              while ( v25[v88] );
                            }
                            else
                            {
                              v88 = 0LL;
                            }
                          }
                          CharLowerBuffW(v25, v88);
                          ftLastWriteTime = (_FILETIME)&HashAlgorithms::PatentHash::`vftable';
                          if ( v88 == -1LL )
                          {
                            if ( v25 )
                            {
                              do
                                ++v88;
                              while ( v25[v88] );
                            }
                            else
                            {
                              LODWORD(v88) = 0;
                            }
                          }
                          v89 = 2 * v88 + 2;
                          memset_0(v140, 0, 0x68uLL);
                          v141[0] = 1732584193;
                          v140[0] = 8 * v89;
                          v90 = v89;
                          v141[1] = -271733879;
                          v91 = (char *)v25;
                          v141[2] = -1732584194;
                          v141[3] = 271733878;
                          v140[1] = v89 >> 29;
                          if ( v89 )
                          {
                            v92 = 0LL;
                            do
                            {
                              v93 = *v91++;
                              *((_BYTE *)&v141[4] + v92) = v93;
                              --v90;
                              if ( ++v92 == 64 )
                              {
                                LODWORD(v94) = 2;
                                v95 = v144;
                                v96 = 16LL;
                                do
                                {
                                  v95 += 2;
                                  v97 = (unsigned int)(v94 - 2);
                                  v98 = (*((unsigned __int8 *)&v141[4] + (unsigned int)(v94 - 1)) | ((*((unsigned __int8 *)&v141[4] + (unsigned int)v94) | (*((unsigned __int8 *)&v141[4] + (unsigned int)(v94 + 1)) << 8)) << 8)) << 8;
                                  v94 = (unsigned int)(v94 + 4);
                                  *((_DWORD *)v95 - 1) = *((unsigned __int8 *)&v141[4] + v97) | v98;
                                  --v96;
                                }
                                while ( v96 );
                                MD5_Transform(v141, v144, v94, v95);
                                v92 = 0LL;
                              }
                            }
                            while ( v90 );
                          }
                          MD5Final_DUP(v140);
                          phkResultb = &v133;
                          ConnectedSid = (**(__int64 (__fastcall ***)(_FILETIME *, _WORD *, _QWORD, char *))&ftLastWriteTime)(
                                           &ftLastWriteTime,
                                           v25,
                                           v89,
                                           v142);
                          if ( ConnectedSid < 0
                            || (ConnectedSid = HashAlgorithms::PatentHashBase::EncodeBase64(
                                                 v99,
                                                 &v133,
                                                 8u,
                                                 v144,
                                                 0x20u,
                                                 (unsigned int *)&v130),
                                ConnectedSid < 0) )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              (void *)0xB6,
                              (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                              (const char *)(unsigned int)ConnectedSid,
                              (int)phkResultb);
                            goto LABEL_266;
                          }
                          v100 = -1LL;
                          do
                            ++v100;
                          while ( v144[v100] );
                          v101 = v100 + 1;
                          v19 = 0LL;
                          if ( v100 + 1 < v100 )
                          {
                            ConnectedSid = -2147024362;
                            goto LABEL_264;
                          }
                          if ( is_mul_ok(v101, 2uLL) )
                          {
                            v103 = (WCHAR *)CoTaskMemAlloc(2 * v101);
                            v19 = v103;
                            if ( !v103 )
                            {
                              ConnectedSid = -2147024882;
                              goto LABEL_264;
                            }
                            v102 = 0;
                            ConnectedSid = 0;
                            if ( v101 > 0x7FFFFFFF || v100 >= 0x7FFFFFFF )
                            {
                              if ( v100 != -1LL )
                                *v103 = 0;
                            }
                            else
                            {
                              v104 = (char *)((char *)v144 - (char *)v103);
                              v105 = v100 + 1;
                              v106 = v103;
                              v107 = 0;
                              v108 = 0LL;
                              while ( v105 != 1 )
                              {
                                v109 = *(_WORD *)&v104[(_QWORD)v106];
                                if ( !v109 )
                                  break;
                                *v106 = v109;
                                ++v108;
                                ++v106;
                                if ( !--v105 )
                                  goto LABEL_253;
                              }
                              if ( v105 )
                                goto LABEL_254;
LABEL_253:
                              --v106;
                              v107 = -2147024774;
                              --v108;
LABEL_254:
                              *v106 = 0;
                              v110 = v101 - v108;
                              if ( v107 >= 0 && v110 > 1 && 2 * v110 > 2 )
                                memset_0(&v19[v108 + 1], 0, 2 * v110 - 2);
                            }
                          }
                          else
                          {
                            v102 = -2147024362;
                            ConnectedSid = -2147024362;
                          }
                          if ( v102 >= 0 )
                          {
LABEL_266:
                            if ( ConnectedSid < 0 )
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0xC6,
                                (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                                (const char *)(unsigned int)ConnectedSid,
                                (int)phkResultb);
                            if ( v25 )
                              CoTaskMemFree(v25);
                            goto LABEL_190;
                          }
LABEL_264:
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xB7,
                            (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                            (const char *)(unsigned int)ConnectedSid,
                            (int)phkResultb);
                          goto LABEL_266;
                        }
LABEL_187:
                        v35 = 195LL;
                        goto LABEL_188;
                      }
                      if ( v26 == -1LL )
                      {
                        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&pv);
                        v25 = pv;
                        v9 = v128;
                        if ( !pv )
                        {
                          v129 = 0LL;
                          goto LABEL_181;
                        }
                        v26 = v128 + 1;
                        v129 = v128 + 1;
                      }
                      if ( v26 )
                      {
                        if ( v74 <= v26 )
                          goto LABEL_213;
                        v79 = 2 * v26;
                        if ( is_mul_ok(v26, 2uLL) )
                        {
                          ConnectedSid = 0;
                          v80 = v26;
                          v81 = v26 + 2048;
                          if ( v80 <= 0x800 )
                            v81 = v79;
                          if ( v74 > v81 )
                            v81 = v74;
                          v76 = CoTaskMemRealloc(v25, 2 * v81);
                          v25 = v76;
                          if ( v76 )
                          {
                            v129 = v81;
                            goto LABEL_212;
                          }
LABEL_186:
                          ConnectedSid = -2147024882;
                          goto LABEL_187;
                        }
LABEL_203:
                        ConnectedSid = v75;
                        goto LABEL_187;
                      }
LABEL_181:
                      if ( is_mul_ok(v74, 2uLL) )
                      {
                        ConnectedSid = 0;
                        v76 = CoTaskMemAlloc(2 * v74);
                        v25 = v76;
                        if ( v76 )
                        {
                          v129 = v74;
                          *v76 = 0;
LABEL_212:
                          pv = v76;
                          goto LABEL_213;
                        }
                        goto LABEL_186;
                      }
                      goto LABEL_203;
                    }
LABEL_146:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xAE,
                      (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                      (const char *)(unsigned int)ConnectedSid,
                      phkResult);
                    goto LABEL_147;
                  }
                  do
                    ++v9;
                  while ( v25[v9] );
                  v128 = v9;
                }
                LODWORD(v62) = 0;
                goto LABEL_133;
              }
LABEL_94:
              if ( is_mul_ok(v48, 2uLL) )
              {
                ConnectedSid = v46;
                v51 = CoTaskMemAlloc(2 * v48);
                v44 = v130;
                if ( v51 )
                {
                  v26 = v48;
                  v129 = v48;
                  v25 = v51;
                  pv = v51;
                  *v51 = 0;
LABEL_108:
                  if ( ConnectedSid < 0 )
                  {
LABEL_121:
                    v35 = 193LL;
                    goto LABEL_188;
                  }
                  v54 = v45 + 1;
                  v55 = (char *)&v25[v9];
                  if ( v45 > 0x7FFFFFFE )
                  {
                    if ( v45 != -1LL )
                      *(_WORD *)v55 = 0;
                  }
                  else
                  {
                    v56 = (char *)v44 - v55;
                    do
                    {
                      if ( v54 == 1 )
                        break;
                      v57 = *(_WORD *)&v55[v56];
                      if ( !v57 )
                        break;
                      *(_WORD *)v55 = v57;
                      v55 += 2;
                      --v54;
                    }
                    while ( v54 );
                    v58 = v55 - 2;
                    if ( v54 )
                      v58 = v55;
                    *(_WORD *)v58 = 0;
                  }
                  v9 += v45;
                  v128 = v9;
                  goto LABEL_120;
                }
LABEL_98:
                ConnectedSid = -2147024882;
                goto LABEL_108;
              }
              goto LABEL_99;
            }
            ConnectedSid = 0;
            v30 = CoTaskMemAlloc(2 * v29);
            if ( v30 )
            {
              v26 = (unsigned __int64)ftLastWriteTime;
              v25 = v30;
              v129 = (__int64)ftLastWriteTime;
              pv = v30;
              *v30 = 0;
            }
            else
            {
              ConnectedSid = -2147024882;
            }
          }
          if ( ConnectedSid < 0 )
          {
LABEL_49:
            v35 = 191LL;
LABEL_188:
            v47 = (unsigned int)ConnectedSid;
            goto LABEL_189;
          }
          if ( v27 > 0x7FFFFFFE )
          {
            if ( v27 != -1LL )
              *v25 = 0;
          }
          else
          {
            v31 = v25;
            v32 = (char *)v125 - (char *)v25;
            do
            {
              if ( v28 == 1 )
                break;
              v33 = *(_WORD *)((char *)v31 + v32);
              if ( !v33 )
                break;
              *v31++ = v33;
              --v28;
            }
            while ( v28 );
            v34 = v31 - 1;
            if ( v28 )
              v34 = v31;
            *v34 = 0;
          }
          v9 = v27;
          v128 = v27;
          goto LABEL_48;
        }
        v16 = 244LL;
      }
      ConnectedSid = wil::details::in1diag3::Return_Win32(
                       retaddr,
                       (void *)v16,
                       (unsigned int)"internal\\onecoreshell\\inc\\userchoicecore.h",
                       (const char *)v15,
                       phkResult);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&v130);
      if ( ConnectedSid >= 0 )
        goto LABEL_13;
    }
LABEL_280:
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    goto LABEL_282;
  }
LABEL_284:
  CoTaskMemFree(v126[0]);
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  return (unsigned int)ConnectedSid;
}
