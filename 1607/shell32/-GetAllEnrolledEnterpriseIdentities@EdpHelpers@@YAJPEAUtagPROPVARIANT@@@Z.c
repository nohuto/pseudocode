/*
 * XREFs of ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YAJPEAUtagPROPVARIANT@@@Z @ 0x18043A284
 * Callers:
 *     ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043A540 (-GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 *     ?IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z @ 0x18045EE74 (-IsEdpProtected@EdpHelpers@@YA_NPEAUIShellItem2@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x180052B78 (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
  const WCHAR *v15; // rbx
  unsigned int v16; // r15d
  __int64 v17; // rdx
  __int64 v18; // r9
  int v19; // eax
  PCWSTR *v20; // rax
  HRESULT inited; // eax
  unsigned __int64 j; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v24; // rax
  LPVOID lpMem; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v26; // [rsp+28h] [rbp-58h] BYREF
  PCWSTR *prgsz; // [rsp+30h] [rbp-50h] BYREF
  ULONG cElems[2]; // [rsp+38h] [rbp-48h]
  __int64 v29; // [rsp+40h] [rbp-40h]
  __int64 i; // [rsp+48h] [rbp-38h]
  const WCHAR *v31; // [rsp+50h] [rbp-30h] BYREF
  const WCHAR *v32; // [rsp+58h] [rbp-28h] BYREF
  __int64 v33; // [rsp+60h] [rbp-20h]
  __int64 v34; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *(_QWORD *)&ppropvar->vt = 0LL;
  ppropvar->hVal.QuadPart = 0LL;
  v3 = 0;
  ppropvar->bstrblobVal.pData = 0LL;
  lpMem = 0LL;
  v26 = 0;
  PrimaryIdentities = EdpGetPrimaryIdentities(&lpMem, &v26);
  v5 = PrimaryIdentities;
  if ( PrimaryIdentities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)PrimaryIdentities);
    return v5;
  }
  v7 = 0LL;
  prgsz = 0LL;
  v8 = 0LL;
  *(_QWORD *)cElems = 0LL;
  v9 = 0LL;
  v29 = 0LL;
  v10 = 0;
  for ( i = 0LL; v10 < v26; ++v10 )
  {
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v32,
            *((_QWORD *)lpMem + v10),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v11 >= 0 )
    {
      v12 = v32;
      v31 = v32;
      v32 = 0LL;
      v34 = 0LL;
      v33 = 0LL;
      if ( v8 != v9 )
        goto LABEL_10;
      v13 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
              (__int64)&prgsz,
              v8 + 1);
      if ( v13 >= 0 )
      {
        v9 = i;
        v8 = *(_QWORD *)cElems;
        v7 = prgsz;
        v12 = v31;
LABEL_10:
        *(_QWORD *)cElems = ++v8;
        v14 = &v7[v8 - 1];
        if ( v14 )
          *v14 = v12;
        goto LABEL_12;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D8,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v13);
      v9 = i;
      v8 = *(_QWORD *)cElems;
      v7 = prgsz;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D6,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v11);
    }
LABEL_12:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  }
  wil::make_cotaskmem_string_nothrow((__int64)&v31, (__int64)off_1806BA2C0);
  v15 = v31;
  if ( !v31 )
  {
    v16 = -2147024882;
    v17 = 477LL;
    v18 = 2147942414LL;
    goto LABEL_23;
  }
  if ( v8 != v9 )
    goto LABEL_19;
  v19 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
          (__int64)&prgsz,
          v8 + 1);
  if ( v19 >= 0 )
  {
    v8 = *(_QWORD *)cElems;
    v7 = prgsz;
LABEL_19:
    *(_QWORD *)cElems = ++v8;
    v20 = &v7[v8 - 1];
    if ( v20 )
      *v20 = v15;
    goto LABEL_21;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1DE,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)(unsigned int)v19);
  v8 = *(_QWORD *)cElems;
  v7 = prgsz;
LABEL_21:
  inited = InitPropVariantFromStringVector(v7, v8, ppropvar);
  v16 = inited;
  if ( inited >= 0 )
  {
    v16 = 0;
    goto LABEL_25;
  }
  v18 = (unsigned int)inited;
  v17 = 479LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)v18);
LABEL_25:
  for ( j = 0LL; j < v8; ++j )
    CoTaskMemFree((LPVOID)v7[j]);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&prgsz);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&prgsz);
  if ( v26 )
  {
    do
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, *((LPVOID *)lpMem + v3++));
    }
    while ( v3 < v26 );
  }
  v24 = GetProcessHeap();
  HeapFree(v24, 0, lpMem);
  return v16;
}
