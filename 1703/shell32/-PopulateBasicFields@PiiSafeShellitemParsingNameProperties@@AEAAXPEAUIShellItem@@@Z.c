/*
 * XREFs of ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800D06B8
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@@Z @ 0x1800D08A0 (--0PiiSafeShellitemParsingNameProperties@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180020AF4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800803A8 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800CFFEC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800D03D0 (-GetKeywords@PiiSafeShellitemParsingNameProperties@@AEAA_KAEBV-$unique_any_t@V-$unique_storage@U.c)
 *     ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800D0560 (-FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA-AW4ShellitemParsingNameRootLo.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1800D065C (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x1800D08D4 (details--safemake_cotaskmem_string_nothrow.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x1800D2A60 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x1800D2ABC (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z @ 0x1801C47D0 (-LastInstanceOfChar@PiiSafeShellitemParsingNameProperties@@CAPEBGPEBGG@Z.c)
 */

void __fastcall PiiSafeShellitemParsingNameProperties::PopulateBasicFields(
        PiiSafeShellitemParsingNameProperties *this,
        struct IShellItem *a2)
{
  PCWSTR *v4; // r14
  const WCHAR *v5; // rcx
  int v6; // edx
  char v7; // r15
  __int64 v8; // rbx
  struct IShellItemVtbl *lpVtbl; // rax
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned int LocalDiskLocation; // ebx
  PiiSafeShellitemParsingNameProperties *v14; // rcx
  unsigned __int8 v15; // al
  WCHAR *v16; // rdx
  __int64 v17; // r12
  char *v18; // rbx
  __int64 v19; // r9
  char *v20; // rdx
  unsigned int v21; // r10d
  int v22; // r8d
  char *v23; // rcx
  __int64 *v24; // rsi
  void *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  size_t v28; // rdx
  const unsigned __int16 *InstanceOfChar; // rax
  void **v30; // rax
  _QWORD *v31; // rsi
  void **v32; // r15
  __int64 v33; // rax
  const unsigned __int16 *v34; // rcx
  const unsigned __int16 *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  void *v38; // rcx
  int v39; // [rsp+20h] [rbp-50h] BYREF
  void *v40; // [rsp+28h] [rbp-48h] BYREF
  LPVOID v41; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v42; // [rsp+38h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-30h] BYREF
  _WORD *v44[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  if ( !*((_BYTE *)this + 60) )
  {
    v4 = (PCWSTR *)((char *)this + 32);
    v5 = (const WCHAR *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      if ( *v5 )
      {
        v6 = *((_DWORD *)this + 14);
        v7 = 1;
        if ( (unsigned int)(v6 - 100) <= 1 )
        {
          v8 = 200LL;
        }
        else
        {
          v8 = 1LL;
          if ( v6 == 11 && StrStrIW(v5, L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}") && StrStrIW(*v4, L"MTP Volume -") )
            v8 = 101LL;
        }
        *(_QWORD *)this |= v8 << 52;
        lpVtbl = a2->lpVtbl;
        v42 = 0;
        v10 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, unsigned int *))lpVtbl->GetAttributes)(
                a2,
                2093035528LL,
                &v42);
        if ( v10 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x228,
            (unsigned int)"internal\\shell\\private\\inc\\piisafeshellitemparsingname.h",
            (const char *)(unsigned int)v10,
            v39);
        }
        else
        {
          if ( (unsigned int)IShellItem_IsFolder(a2) && !(unsigned int)IShellItem_IsContainerFile(a2) )
            v7 = 0;
          if ( *((_DWORD *)this + 14) == 10 )
          {
            v12 = -1LL;
            do
              ++v12;
            while ( (*v4)[v12] );
            LOBYTE(v39) = 0;
            LocalDiskLocation = (unsigned __int8)PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
                                                   v11,
                                                   v4,
                                                   (unsigned __int8 *)&v39);
            v15 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v14, *v4, v7);
            v16 = (WCHAR *)*v4;
            v17 = (unsigned __int8)(v15 - v39);
            *((_QWORD *)this + 1) |= (unsigned __int64)v42 << 32;
            *(_QWORD *)this |= v15 | ((v17 | ((unsigned __int64)LocalDiskLocation << 32)) << 8);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              v16,
              -1LL);
            v18 = (char *)pv;
            if ( v7 )
            {
              v28 = -1LL;
              do
                ++v28;
              while ( *((_WORD *)pv + v28) );
              PathCchRemoveFileSpec((PWSTR)pv, v28);
            }
            v19 = (unsigned int)(v12 - 1);
            v20 = 0LL;
            v21 = 0;
            v22 = v12 - 1;
            if ( (_DWORD)v12 != 1 )
            {
              v23 = &v18[2 * v19];
              do
              {
                if ( v21 >= (unsigned int)v17 )
                  break;
                if ( *(_WORD *)v23 == 92 && v22 != (_DWORD)v19 )
                {
                  ++v21;
                  v20 = v23;
                }
                v23 -= 2;
                --v22;
              }
              while ( v22 );
            }
            details::safemake_cotaskmem_string_nothrow(&v40, v20);
            v24 = (__int64 *)((char *)this + 40);
            if ( (void **)((char *)this + 40) == &v40 )
            {
              v25 = v40;
            }
            else
            {
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)this + 5,
                v40);
              v25 = 0LL;
            }
            if ( v25 )
              CoTaskMemFree(v25);
            v26 = *v24;
            if ( *v24 )
            {
              v27 = -1LL;
              do
                ++v27;
              while ( *(_WORD *)(v26 + 2 * v27) );
              *(_QWORD *)this |= (unsigned __int16)v27 << 16;
              *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v26, (LPCWSTR *)this + 5) << 32;
            }
            if ( v7 )
            {
              InstanceOfChar = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(*v4, 0x5Cu);
              v30 = (void **)details::safemake_cotaskmem_string_nothrow(&pv, InstanceOfChar);
              v31 = (_QWORD *)((char *)this + 48);
              v32 = v30;
              if ( (void **)((char *)this + 48) != v30 )
              {
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                  (void **)this + 6,
                  *v30);
                *v32 = 0LL;
              }
              if ( pv )
                CoTaskMemFree(pv);
              if ( *v31 )
              {
                v33 = -1LL;
                do
                  ++v33;
                while ( *(_WORD *)(*v31 + 2 * v33) );
                v34 = *v4;
                *((_QWORD *)this + 1) |= (unsigned __int16)v33;
                v35 = PiiSafeShellitemParsingNameProperties::LastInstanceOfChar(v34, 0x2Eu);
                if ( v35 )
                {
                  memset(v44, 0, sizeof(v44));
                  v37 = -1LL;
                  do
                    ++v37;
                  while ( v35[v37] );
                  if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                              (__int64)v44,
                              L"%lu:%.4s",
                              v37,
                              v35) >= 0 )
                  {
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
                      &v41,
                      v44[0],
                      -1LL);
                    if ( (LPVOID *)((char *)this + 16) == &v41 )
                    {
                      v38 = v41;
                    }
                    else
                    {
                      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                        (void **)this + 2,
                        v41);
                      v38 = 0LL;
                    }
                    if ( v38 )
                      CoTaskMemFree(v38);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v44);
                }
                *((_QWORD *)this + 3) |= PiiSafeShellitemParsingNameProperties::GetKeywords(v36, (LPCWSTR *)this + 6);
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
