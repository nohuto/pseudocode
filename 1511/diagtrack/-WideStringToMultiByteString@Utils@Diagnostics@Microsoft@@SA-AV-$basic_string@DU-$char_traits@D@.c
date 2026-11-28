/*
 * XREFs of ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x18005B4B0
 * Callers:
 *     ?LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x18000FA0C (-LoadScenarioFromString@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@G.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180071C64 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 *     ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800BF470 (-WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ?GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180106530 (-GetIdentityProperty@CXTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$ch.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX$$QEAV12@@Z @ 0x18003FFD0 (-_Assign_rv@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Copy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_K0@Z @ 0x18005B6B4 (-_Copy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x1800B6D90 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::WideStringToMultiByteString(_QWORD *a1, __int64 *a2, UINT a3)
{
  const WCHAR *v4; // rsi
  const WCHAR *v6; // r8
  int v7; // eax
  size_t cbMultiByte; // r15
  unsigned __int64 v9; // rdx
  LPSTR *v10; // rax
  LPSTR *v11; // rcx
  LPSTR *v12; // rax
  CHAR *lpMultiByteStr; // rax
  __int64 v14; // rcx
  const char *v15; // r9
  LPSTR v17[2]; // [rsp+50h] [rbp-30h] BYREF
  size_t v18; // [rsp+60h] [rbp-20h]
  unsigned __int64 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = (const WCHAR *)a2;
  if ( a2[2] )
  {
    if ( (unsigned __int64)a2[3] < 8 )
      v6 = (const WCHAR *)a2;
    else
      v6 = (const WCHAR *)*a2;
    v7 = WideCharToMultiByte(a3, 0, v6, *((_DWORD *)a2 + 4), 0LL, 0, 0LL, 0LL);
    cbMultiByte = v7;
    if ( v7 <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x111F,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        (const char *)retaddr);
      __debugbreak();
    }
    v9 = 15LL;
    v19 = 15LL;
    v18 = 0LL;
    LOBYTE(v17[0]) = 0;
    if ( v7 == -1LL )
      std::wstring::_Xlen(v17);
    if ( (unsigned __int64)v7 > 0xF )
    {
      std::string::_Copy(v17, v7, 0LL);
      v9 = v19;
    }
    if ( (_DWORD)cbMultiByte )
    {
      if ( cbMultiByte == 1 )
      {
        v10 = v17;
        if ( v9 >= 0x10 )
          v10 = (LPSTR *)v17[0];
        *(_BYTE *)v10 = 0;
      }
      else
      {
        v11 = v17;
        if ( v9 >= 0x10 )
          v11 = (LPSTR *)v17[0];
        memset_0(v11, 0, cbMultiByte);
      }
      v18 = cbMultiByte;
      v12 = v17;
      if ( v19 >= 0x10 )
        v12 = (LPSTR *)v17[0];
      *((_BYTE *)v12 + cbMultiByte) = 0;
      v9 = v19;
    }
    lpMultiByteStr = (CHAR *)v17;
    if ( v9 >= 0x10 )
      lpMultiByteStr = v17[0];
    v14 = *((_QWORD *)v4 + 2);
    if ( *((_QWORD *)v4 + 3) >= 8uLL )
      v4 = *(const WCHAR **)v4;
    if ( WideCharToMultiByte(a3, 0, v4, v14, lpMultiByteStr, cbMultiByte, 0LL, 0LL) <= 0 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1124,
        (unsigned int)"base\\diagnosis\\diagtrack\\include\\Utils.h",
        v15);
      __debugbreak();
    }
    a1[3] = 15LL;
    a1[2] = 0LL;
    *(_BYTE *)a1 = 0;
    std::string::_Assign_rv(a1, v17);
    std::string::_Tidy((void **)v17, 1, 0LL);
  }
  else
  {
    a1[3] = 15LL;
    a1[2] = 0LL;
    *(_BYTE *)a1 = 0;
  }
  return a1;
}
