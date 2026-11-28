/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x1803D2D34
 * Callers:
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x1803D3014 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUBrowserRegistryCacheEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUBrowserRegistryCacheEntry@@@@@@QEAAXXZ @ 0x18007A0A4 (-RemoveAll@-$CTSimpleArray@PEAUBrowserRegistryCacheEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUBr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800C8778 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1804830E8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 */

__int64 __fastcall EdpHelpers::GetAllEnrolledEnterpriseIdentities(PROPVARIANT *ppropvar, struct tagPROPVARIANT *a2)
{
  unsigned int v3; // edi
  int PrimaryIdentities; // eax
  unsigned int v5; // ebx
  PCWSTR *v7; // r14
  unsigned __int64 v8; // rsi
  __int64 v9; // r15
  unsigned int v10; // ebx
  int v11; // eax
  const WCHAR *v12; // rcx
  int v13; // eax
  PCWSTR *v14; // rax
  unsigned int v15; // r15d
  const WCHAR *v16; // rcx
  int v17; // eax
  PCWSTR *v18; // rax
  HRESULT inited; // eax
  unsigned __int64 j; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v22; // rax
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  LPVOID lpMem; // [rsp+28h] [rbp-58h] BYREF
  unsigned int v25; // [rsp+30h] [rbp-50h] BYREF
  PCWSTR *prgsz; // [rsp+38h] [rbp-48h] BYREF
  ULONG cElems[2]; // [rsp+40h] [rbp-40h]
  __int64 v28; // [rsp+48h] [rbp-38h]
  __int64 i; // [rsp+50h] [rbp-30h]
  WCHAR *v30; // [rsp+58h] [rbp-28h] BYREF
  __int64 v31; // [rsp+60h] [rbp-20h]
  __int64 v32; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  v3 = 0;
  ppropvar->bstrblobVal.pData = 0LL;
  lpMem = 0LL;
  v25 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v25);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x185,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  v7 = 0LL;
  prgsz = 0LL;
  v8 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v9 = 0LL;
  v28 = 0LL;
  v10 = 0;
  for ( i = 0LL; v10 < v25; ++v10 )
  {
    v30 = 0LL;
    v31 = 0LL;
    v32 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&v30,
            *((_QWORD *)lpMem + v10),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v12 = v30;
      pv = v30;
      v30 = 0LL;
      v32 = 0LL;
      v31 = 0LL;
      if ( v8 != v9 )
        goto LABEL_10;
      v13 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              &prgsz,
              v8 + 1);
      if ( v13 >= 0 )
      {
        v9 = i;
        v8 = *(_QWORD *)cElems;
        v7 = prgsz;
        v12 = (const WCHAR *)pv;
LABEL_10:
        *(_QWORD *)cElems = ++v8;
        v14 = &v7[v8 - 1];
        if ( v14 )
          *v14 = v12;
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x195,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v13);
      v9 = i;
      v8 = *(_QWORD *)cElems;
      v7 = prgsz;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x193,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v11);
    }
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
    &pv,
    off_1805EEEC8,
    -1LL);
  if ( pv )
  {
    v16 = (const WCHAR *)pv;
    if ( v8 == v9 )
    {
      v17 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              &prgsz,
              v8 + 1);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19B,
          (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
          (const char *)(unsigned int)v17);
        v8 = *(_QWORD *)cElems;
        v7 = prgsz;
LABEL_21:
        inited = InitPropVariantFromStringVector(v7, v8, ppropvar);
        v15 = inited;
        if ( inited >= 0 )
          v15 = 0;
        else
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x19C,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
            (const char *)(unsigned int)inited);
        goto LABEL_24;
      }
      v8 = *(_QWORD *)cElems;
      v7 = prgsz;
      v16 = (const WCHAR *)pv;
    }
    *(_QWORD *)cElems = ++v8;
    v18 = &v7[v8 - 1];
    if ( v18 )
      *v18 = v16;
    goto LABEL_21;
  }
  v15 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19A,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\edphelpers.h",
    (const char *)0x8007000ELL);
LABEL_24:
  for ( j = 0LL; j < v8; ++j )
    CoTaskMemFree((LPVOID)v7[j]);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<BrowserRegistryCacheEntry *,4294967294,CTPolicyCoTaskMem<BrowserRegistryCacheEntry *>,CSimpleArrayStandardCompareHelper<BrowserRegistryCacheEntry *>,CSimpleArrayStandardMergeHelper<BrowserRegistryCacheEntry *>>::RemoveAll((__int64)&prgsz);
  if ( v25 )
  {
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *((LPVOID *)lpMem + v3++));
    }
    while ( v3 < v25 );
  }
  v22 = GetProcessHeap();
  HeapFree(v22, 0, lpMem);
  return v15;
}
