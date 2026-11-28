/*
 * XREFs of ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x1800338B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_lambda_invoker_cdecl_@_lambda_398ec19a6a61ea938d1db514eff8b88c_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x180014B70 (-_lambda_invoker_cdecl_@_lambda_398ec19a6a61ea938d1db514eff8b88c_@@CA_NPEAVSettingsEnvironmentIm.c)
 *     ?_lambda_invoker_cdecl_@_lambda_a3992d4535df2b9a407e776c1b0ac20a_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A330 (-_lambda_invoker_cdecl_@_lambda_a3992d4535df2b9a407e776c1b0ac20a_@@CA_NPEAVSettingsEnvironmentIm.c)
 *     ?_lambda_invoker_cdecl_@_lambda_20847cda2c8b18f111a2fc2fa7760839_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A450 (-_lambda_invoker_cdecl_@_lambda_20847cda2c8b18f111a2fc2fa7760839_@@CA_NPEAVSettingsEnvironmentIm.c)
 *     ?_lambda_invoker_cdecl_@_lambda_5a7bf548ed29a914b53260e8eb488359_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A4A0 (-_lambda_invoker_cdecl_@_lambda_5a7bf548ed29a914b53260e8eb488359_@@CA_NPEAVSettingsEnvironmentIm.c)
 *     ?_lambda_invoker_cdecl_@_lambda_4879e0bc392061d5756afbccc05acf6e_@@CA_NPEAVSettingsEnvironmentImpl@Environment@SystemSettings@@@Z @ 0x18001A4F0 (-_lambda_invoker_cdecl_@_lambda_4879e0bc392061d5756afbccc05acf6e_@@CA_NPEAVSettingsEnvironmentIm.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$SettingAllowed@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z @ 0x180532A70 (--$SettingAllowed@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$SettingBlocked@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z @ 0x180532AE4 (--$SettingBlocked@AEAPEBG@CSurfaceHubSettingsTelemetry@@SAXAEAPEBG@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18057EA54 (-s_LookupEntry@-$CSimpleHashTable@PEBGHVCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStrin.c)
 */

__int64 __fastcall SystemSettings::Environment::SettingsEnvironmentImpl::IsApplicable(
        SystemSettings::Environment::SettingsEnvironmentImpl *this,
        LPCWCH lpString2,
        bool *a3)
{
  unsigned __int64 v3; // rdi
  DWORD v4; // eax
  const wchar_t *v6; // r14
  __int64 v8; // rsi
  unsigned int v9; // r15d
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // ebx
  unsigned __int64 v13; // rdx
  int v14; // ecx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  int v17; // edi
  int v18; // eax
  unsigned int v20; // ebx
  __int64 (__fastcall **v21)(struct SystemSettings::Environment::SettingsEnvironmentImpl *); // rax
  __int64 (__fastcall *v22)(struct SystemSettings::Environment::SettingsEnvironmentImpl *); // rax
  __int64 v23; // rcx
  _QWORD v24[2]; // [rsp+30h] [rbp-268h] BYREF
  wchar_t Destination[264]; // [rsp+40h] [rbp-258h] BYREF

  *a3 = 1;
  v3 = 0LL;
  v4 = `IsPPIEdition'::`2'::s_dwProductType;
  v24[0] = lpString2;
  v6 = lpString2;
  if ( `IsPPIEdition'::`2'::s_dwProductType )
  {
LABEL_2:
    if ( v4 == 119 )
    {
      v23 = *((_QWORD *)this + 488);
      if ( !v23
        || *(_DWORD *)CSimpleHashTable<unsigned short const *,int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                        v23,
                        *((unsigned int *)this + 973),
                        v24) != 1 )
      {
        CSurfaceHubSettingsTelemetry::SettingBlocked<unsigned short const * &>(v24);
        *a3 = 0;
        return 0LL;
      }
      CSurfaceHubSettingsTelemetry::SettingAllowed<unsigned short const * &>(v24);
      v6 = (const wchar_t *)v24[0];
    }
    goto LABEL_3;
  }
  if ( GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType) )
  {
    v4 = `IsPPIEdition'::`2'::s_dwProductType;
    goto LABEL_2;
  }
  `IsPPIEdition'::`2'::s_dwProductType = 0;
LABEL_3:
  v8 = *((_QWORD *)this + 479);
  if ( !v8 )
    return 0LL;
  v9 = *((_DWORD *)this + 955);
  wcsncpy_s(Destination, 0x104uLL, v6, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = -1LL;
  do
    ++v10;
  while ( Destination[v10] );
  CharLowerBuffW(Destination, v10);
  v11 = -1LL;
  v12 = 314159269;
  do
    ++v11;
  while ( Destination[v11] );
  v13 = 2 * v11;
  if ( v13 )
  {
    do
    {
      v14 = *((unsigned __int8 *)Destination + v3++);
      v12 ^= (v12 >> 2) + 2080 * v12 + v14;
    }
    while ( v3 < v13 );
  }
  v15 = v12 & 0x7FFFFFFF;
  if ( v9 == 961 )
    v16 = v15 % 0x3C1;
  else
    v16 = v15 % v9;
  v17 = -1;
  while ( 1 )
  {
    v18 = *(_DWORD *)(v8 + 24LL * v16);
    if ( v18 == 2 && v17 == -1 )
    {
      v17 = v16;
      goto LABEL_19;
    }
    if ( !v18 )
      break;
LABEL_19:
    if ( v18 == 1 && CompareStringOrdinal(*(LPCWCH *)(v8 + 24LL * v16 + 8), -1, v6, -1, 1) == 2 )
      goto LABEL_17;
    v20 = v16 + 1;
    if ( v9 == 961 )
      v16 = v20 % 0x3C1;
    else
      v16 = v20 % v9;
  }
  if ( v17 != -1 )
    v16 = v17;
LABEL_17:
  if ( *(_DWORD *)(v8 + 24LL * v16) == 1 )
  {
    v21 = *(__int64 (__fastcall ***)(struct SystemSettings::Environment::SettingsEnvironmentImpl *))(v8 + 24LL * v16 + 16);
    if ( v21 )
    {
      v22 = *v21;
      if ( (char *)v22 == (char *)_lambda_a3992d4535df2b9a407e776c1b0ac20a_::_lambda_invoker_cdecl_ )
      {
        *a3 = _lambda_a3992d4535df2b9a407e776c1b0ac20a_::_lambda_invoker_cdecl_(this);
      }
      else if ( (char *)v22 == (char *)_lambda_5a7bf548ed29a914b53260e8eb488359_::_lambda_invoker_cdecl_ )
      {
        *a3 = _lambda_5a7bf548ed29a914b53260e8eb488359_::_lambda_invoker_cdecl_(this);
      }
      else if ( (char *)v22 == (char *)_lambda_20847cda2c8b18f111a2fc2fa7760839_::_lambda_invoker_cdecl_ )
      {
        *a3 = _lambda_20847cda2c8b18f111a2fc2fa7760839_::_lambda_invoker_cdecl_(this);
      }
      else if ( (char *)v22 == (char *)_lambda_4879e0bc392061d5756afbccc05acf6e_::_lambda_invoker_cdecl_ )
      {
        *a3 = _lambda_4879e0bc392061d5756afbccc05acf6e_::_lambda_invoker_cdecl_(this);
      }
      else if ( v22 == _lambda_398ec19a6a61ea938d1db514eff8b88c_::_lambda_invoker_cdecl_ )
      {
        *a3 = _lambda_398ec19a6a61ea938d1db514eff8b88c_::_lambda_invoker_cdecl_(this);
      }
      else
      {
        *a3 = v22(this);
      }
    }
  }
  return 0LL;
}
