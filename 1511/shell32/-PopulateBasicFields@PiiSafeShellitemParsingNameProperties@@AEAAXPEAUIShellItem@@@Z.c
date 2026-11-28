/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x18006E744
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x18006EA94 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002FC80 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x18006DFCC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x18006E02C (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18006E434 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x18006E5CC (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x18006E62C (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006EE10 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     sub_18006EE8C @ 0x18006EE8C (sub_18006EE8C.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18006EEB4 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1802AD048 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  PCWSTR *v4; // r15
  const WCHAR *v5; // rcx
  int v6; // edx
  unsigned __int8 v7; // bl
  struct IShellItemVtbl *lpVtbl; // rax
  int v9; // eax
  __int64 v10; // rcx
  char v11; // r12
  __int64 v12; // rsi
  __int64 v13; // r14
  unsigned int LocalDiskLocation; // ebx
  PiiSafeShellitemParsingNameProperties *v15; // rcx
  unsigned __int8 v16; // al
  unsigned __int8 v17; // dl
  unsigned int v18; // r13d
  PWSTR v19; // rbx
  size_t v20; // rdx
  __int64 v21; // r9
  WCHAR *v22; // rdx
  unsigned int v23; // r10d
  int v24; // r8d
  WCHAR *v25; // rcx
  __int64 *v26; // r14
  __int64 v27; // rcx
  __int64 v28; // rax
  _QWORD *v29; // r14
  const unsigned __int16 *InstanceOfChar; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // rax
  __int64 v35; // rcx
  __int64 cotaskmem_string_nothrow; // rax
  int v37; // [rsp+20h] [rbp-40h] BYREF
  PWSTR pszPath; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v39; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v40[3]; // [rsp+38h] [rbp-28h] BYREF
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
        v39 = 0;
        v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(
               a2,
               2093035528LL,
               &v39);
        if ( v9 >= 0 )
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
            LOBYTE(v37) = 0;
            LocalDiskLocation = (unsigned __int8)PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
                                                   v10,
                                                   v4,
                                                   (char *)&v37);
            v16 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v15, *v4, v11);
            v17 = v16 - v37;
            *((_QWORD *)this + 1) |= (unsigned __int64)v39 << 32;
            v18 = v17;
            *(_QWORD *)this |= v16 | ((unsigned __int64)LocalDiskLocation << 40) | (v17 << 8);
            wil::make_cotaskmem_string_nothrow(&pszPath, *v4);
            v19 = pszPath;
            if ( v11 )
            {
              v20 = -1LL;
              do
                ++v20;
              while ( pszPath[v20] );
              PathCchRemoveFileSpec(pszPath, v20);
            }
            v21 = (unsigned int)(v13 - 1);
            v22 = 0LL;
            v23 = 0;
            v24 = v13 - 1;
            if ( (_DWORD)v13 != 1 )
            {
              v25 = &v19[v21];
              do
              {
                if ( v23 >= v18 )
                  break;
                if ( *v25 == 92 && v24 != (_DWORD)v21 )
                {
                  ++v23;
                  v22 = v25;
                }
                --v25;
                --v24;
              }
              while ( v24 );
            }
            sub_18006EE8C(&pszPath, v22);
            v26 = (__int64 *)((char *)this + 40);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
              (char *)this + 40,
              &pszPath);
            if ( pszPath )
              CoTaskMemFree(pszPath);
            v27 = *v26;
            if ( *v26 )
            {
              v28 = -1LL;
              do
                ++v28;
              while ( *(_WORD *)(v27 + 2 * v28) );
              *(_QWORD *)this |= (unsigned __int16)v28 << 16;
              *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v27, (LPCWSTR *)this + 5) << 32;
            }
            if ( v11 )
            {
              v29 = (_QWORD *)((char *)this + 48);
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x5Cu);
              v31 = sub_18006EE8C(&pszPath, InstanceOfChar);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                (char *)this + 48,
                v31);
              if ( pszPath )
                CoTaskMemFree(pszPath);
              if ( *v29 )
              {
                v32 = -1LL;
                do
                  ++v32;
                while ( *(_WORD *)(*v29 + 2 * v32) );
                v33 = *v4;
                *((_QWORD *)this + 1) |= (unsigned __int16)v32;
                v34 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(v33, 0x2Eu);
                if ( v34 )
                {
                  memset(v40, 0, sizeof(v40));
                  do
                    ++v12;
                  while ( v34[v12] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)v40,
                              (__int64)L"%lu:%.4s",
                              v12,
                              v34) >= 0 )
                  {
                    cotaskmem_string_nothrow = wil::make_cotaskmem_string_nothrow(&pszPath, v40[0]);
                    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator=(
                      (char *)this + 16,
                      cotaskmem_string_nothrow);
                    if ( pszPath )
                      CoTaskMemFree(pszPath);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v40);
                }
                *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v35, (LPCWSTR *)this + 6);
              }
            }
            if ( v19 )
              CoTaskMemFree(v19);
          }
          *((_BYTE *)this + 60) = 1;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x229,
            (unsigned int)"shell\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v9,
            v37);
        }
      }
    }
  }
}
