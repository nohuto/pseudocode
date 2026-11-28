/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18005279C
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x180052A9C (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180051F90 (-GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x180052620 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x18005273C (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x180052B4C (details--safemake_cotaskmem_string_nothrow.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180052B78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180052C2C (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x180052C90 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A55C8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18010547C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18018ABE8 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x180193A98 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  PCWSTR *v4; // r14
  const WCHAR *v5; // rcx
  int v6; // edx
  unsigned __int8 v7; // bl
  struct IShellItemVtbl *lpVtbl; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v11; // r13
  __int64 v12; // rsi
  __int64 v13; // r15
  unsigned int LocalDiskLocation; // ebx
  PiiSafeShellitemParsingNameProperties *v15; // rcx
  unsigned __int8 v16; // al
  unsigned __int8 v17; // dl
  PWSTR v18; // rbx
  __int64 *v19; // r12
  __int64 RelativeToRootPath; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  size_t v23; // rdx
  _QWORD *v24; // r15
  const unsigned __int16 *InstanceOfChar; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rax
  const unsigned __int16 *v29; // rcx
  const unsigned __int16 *v30; // rax
  __int64 v31; // rcx
  __int64 cotaskmem_string_nothrow; // rax
  unsigned __int8 v33[8]; // [rsp+20h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-38h] BYREF
  PWSTR pszPath; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v36; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v37[3]; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  if ( !*((_BYTE *)this + 60) )
  {
    v4 = (PCWSTR *)((char *)this + 32);
    v5 = (const WCHAR *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      if ( *v5 )
      {
        v6 = *((_DWORD *)this + 14);
        if ( (unsigned int)(v6 - 100) <= 1 )
        {
          v7 = -56;
        }
        else
        {
          v7 = 1;
          if ( v6 == 11 )
          {
            if ( StrStrIW(v5, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}") )
            {
              v7 = 1;
              if ( StrStrIW(*v4, L"MTP Volume -") )
                v7 = 101;
            }
          }
        }
        *(_QWORD *)this |= (unsigned __int64)v7 << 52;
        lpVtbl = a2->lpVtbl;
        v36 = 0;
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(
               a2,
               2093035528LL,
               &v36);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x228,
            (__int64)"internal\\shell\\private\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v9);
        }
        else
        {
          if ( !(unsigned int)IShellItem_IsFolder(a2) || (v11 = 0, (unsigned int)IShellItem_IsContainerFile(a2)) )
            v11 = 1;
          if ( *((_DWORD *)this + 14) == 10 )
          {
            v12 = -1LL;
            v13 = -1LL;
            do
              ++v13;
            while ( (*v4)[v13] );
            v33[0] = 0;
            LocalDiskLocation = (unsigned __int8)PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
                                                   v10,
                                                   v4,
                                                   v33);
            v16 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v15, *v4, v11);
            v17 = v16 - v33[0];
            *((_QWORD *)this + 1) |= (unsigned __int64)v36 << 32;
            LODWORD(pv) = v17;
            *(_QWORD *)this |= v16 | ((unsigned __int64)LocalDiskLocation << 40) | (v17 << 8);
            wil::make_cotaskmem_string_nothrow(&pszPath, *v4);
            v18 = pszPath;
            if ( v11 )
            {
              v23 = -1LL;
              do
                ++v23;
              while ( pszPath[v23] );
              PathCchRemoveFileSpec(pszPath, v23);
            }
            v19 = (__int64 *)((char *)this + 40);
            RelativeToRootPath = PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
                                   (__int64)&pv,
                                   &pszPath,
                                   v13,
                                   (unsigned int)pv);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
              (char *)this + 40,
              RelativeToRootPath);
            if ( pv )
              CoTaskMemFree(pv);
            v21 = *v19;
            if ( *v19 )
            {
              v22 = -1LL;
              do
                ++v22;
              while ( *(_WORD *)(v21 + 2 * v22) );
              *(_QWORD *)this |= (unsigned __int16)v22 << 16;
              *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v21, (char *)this + 40) << 32;
            }
            if ( v11 )
            {
              v24 = (_QWORD *)((char *)this + 48);
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x5Cu);
              v27 = details::safemake_cotaskmem_string_nothrow(&pszPath, InstanceOfChar, v26);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                (char *)this + 48,
                v27);
              if ( pszPath )
                CoTaskMemFree(pszPath);
              if ( *v24 )
              {
                v28 = -1LL;
                do
                  ++v28;
                while ( *(_WORD *)(*v24 + 2 * v28) );
                v29 = *v4;
                *((_QWORD *)this + 1) |= (unsigned __int16)v28;
                v30 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(v29, 0x2Eu);
                if ( v30 )
                {
                  memset(v37, 0, sizeof(v37));
                  do
                    ++v12;
                  while ( v30[v12] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              v37,
                              L"%lu:%.4s",
                              v12,
                              v30) >= 0 )
                  {
                    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&pszPath, v37[0]);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (char *)this + 16,
                      cotaskmem_string_nothrow);
                    if ( pszPath )
                      CoTaskMemFree(pszPath);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v37);
                }
                *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v31, (char *)this + 48);
              }
            }
            if ( v18 )
              CoTaskMemFree(v18);
          }
          *((_BYTE *)this + 60) = 1;
        }
      }
    }
  }
}
