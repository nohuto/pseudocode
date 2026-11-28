/*
 * XREFs of ?ReloadEUDPFiles@UDPEngine@CHX_MTF_DS@@UEAAJXZ @ 0x180279E40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180055F44 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_RoamingForUDLAndEUDP@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180275E0C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_RoamingForUDLAndEUDP@@@wil@@CAX_NW4R.c)
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1802798F0 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAAXAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ @ 0x18027B27C (-Dispose@UdpFileMapping@CHX_MTF_DS@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CHX_MTF_DS::UDPEngine::ReloadEUDPFiles(CHX_MTF_DS::UDPEngine *this, __int64 a2, __int64 a3)
{
  char v4; // di
  const WCHAR *v5; // r12
  const WCHAR *v6; // rcx
  char *FirstFileW; // rax
  unsigned int v8; // r14d
  const WCHAR *v9; // rsi
  const WCHAR *v10; // rcx
  char *v11; // rbx
  __int64 v12; // rcx
  std::_Ref_count_base *v13; // rcx
  const WCHAR *v14; // rcx
  const char *v15; // r9
  __int64 v16; // rdx
  const WCHAR *v17; // rdx
  const WCHAR *v18; // rcx
  const WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  char *v22; // r13
  __int64 v23; // rcx
  DWORD v24; // edi
  int LastError; // edi
  int v26; // eax
  __int64 v27; // rdx
  char v29; // [rsp+28h] [rbp-E0h]
  char *v30; // [rsp+30h] [rbp-D8h]
  _WIN32_FIND_DATAW v31; // [rsp+58h] [rbp-B0h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+2A8h] [rbp+1A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  wil::Feature<__WilFeatureTraits_Feature_RoamingForUDLAndEUDP>::ReportUsageToService((__int64)this, a2, a3);
  v4 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *))(*(_QWORD *)this + 184LL))(this);
  v29 = v4;
  memset_0(&v31, 0, sizeof(v31));
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  v5 = (const WCHAR *)((char *)this + 56);
  if ( *((_QWORD *)this + 10) < 8uLL )
    v6 = (const WCHAR *)((char *)this + 56);
  else
    v6 = *(const WCHAR **)v5;
  FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
  v30 = FirstFileW;
  if ( FirstFileW == (char *)-1LL )
  {
    v8 = 0;
    goto LABEL_57;
  }
  v9 = (const WCHAR *)((char *)this + 88);
  if ( *((_QWORD *)this + 14) < 8uLL )
    v10 = (const WCHAR *)((char *)this + 88);
  else
    v10 = *(const WCHAR **)v9;
  v11 = (char *)FindFirstFileW(v10, &v31);
  v8 = 0;
  if ( v11 == (char *)-1LL
    || v31.ftLastWriteTime.dwHighDateTime != FindFileData.ftLastWriteTime.dwHighDateTime
    || v31.ftLastWriteTime.dwLowDateTime != FindFileData.ftLastWriteTime.dwLowDateTime )
  {
    if ( (__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 4 == *((_DWORD *)this + 12) )
    {
      CHX_MTF_DS::UdpFileMapping::Dispose((CHX_MTF_DS::UdpFileMapping *)(*(_QWORD *)(*((_QWORD *)this + 2) - 16LL) + 24LL));
      v12 = *((_QWORD *)this + 2);
      if ( *((_QWORD *)this + 1) != v12 )
      {
        v13 = *(std::_Ref_count_base **)(v12 - 8);
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        *((_QWORD *)this + 2) -= 16LL;
      }
      v14 = *((_QWORD *)this + 14) < 8uLL ? (const WCHAR *)((char *)this + 88) : *(const WCHAR **)v9;
      if ( !DeleteFileW(v14) )
      {
        v16 = 126LL;
LABEL_44:
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)v16,
                      (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
                      v15);
LABEL_53:
        v8 = LastError;
        goto LABEL_54;
      }
    }
    if ( *((_QWORD *)this + 14) < 8uLL )
      v17 = (const WCHAR *)((char *)this + 88);
    else
      v17 = *(const WCHAR **)v9;
    if ( *((_QWORD *)this + 10) < 8uLL )
      v18 = (const WCHAR *)((char *)this + 56);
    else
      v18 = *(const WCHAR **)v5;
    if ( !CopyFileW(v18, v17, 0) )
    {
      v16 = 128LL;
      goto LABEL_44;
    }
    CHX_MTF_DS::UDPEngine::LoadUDPLexicon((__int64)this, (__int64)this + 88, 3u);
    if ( *((_QWORD *)this + 14) < 8uLL )
      v19 = (const WCHAR *)((char *)this + 88);
    else
      v19 = *(const WCHAR **)v9;
    v22 = (char *)FindFirstFileW(v19, &v31);
    v23 = (__int64)(v11 - 1);
    if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v24 = GetLastError();
      FindClose(v11);
      SetLastError(v24);
      v4 = v29;
    }
    v11 = v22;
    if ( v22 == (char *)-1LL
      || v31.ftLastWriteTime.dwHighDateTime != FindFileData.ftLastWriteTime.dwHighDateTime
      || v31.ftLastWriteTime.dwLowDateTime != FindFileData.ftLastWriteTime.dwLowDateTime )
    {
      if ( *((_QWORD *)this + 10) >= 8uLL )
        v5 = *(const WCHAR **)v5;
      if ( *((_QWORD *)this + 14) >= 8uLL )
        v9 = *(const WCHAR **)v9;
      if ( !CopyFileW(v9, v5, 0) )
      {
        v16 = 137LL;
        goto LABEL_44;
      }
    }
    if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
    {
      LastError = 1;
      goto LABEL_53;
    }
    if ( !v4 )
    {
      wil::Feature<__WilFeatureTraits_Feature_RoamingForUDLAndEUDP>::ReportUsageToService(v23, v20, v21);
      v26 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *, _QWORD))(*(_QWORD *)this + 192LL))(
              this,
              (unsigned int)((__int64)(*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) >> 4) - 1);
      LastError = v26;
      if ( v26 < 0 )
      {
        v27 = 149LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v27,
          (__int64)"mincore\\textinput\\dev\\mtf\\datasources\\chx\\advancedds\\lib\\udpengine.cpp",
          (const char *)(unsigned int)v26);
        goto LABEL_53;
      }
    }
    v26 = (*(__int64 (__fastcall **)(CHX_MTF_DS::UDPEngine *))(*(_QWORD *)this + 176LL))(this);
    LastError = v26;
    if ( v26 < 0 )
    {
      v27 = 153LL;
      goto LABEL_52;
    }
  }
LABEL_54:
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(v11);
  FirstFileW = v30;
LABEL_57:
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    FindClose(FirstFileW);
  return v8;
}
