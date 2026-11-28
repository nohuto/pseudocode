/*
 * XREFs of ?GetEncryptionIdentitiesForPath@EdpHelpers@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18043AE94
 * Callers:
 *     ?GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043A540 (-GetAllowedEDPIdentities@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIA.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@V?$CSimpleArrayStandardMergeHelper@PEAVElement@DirectUI@@@@@@QEAAJ_K0@Z @ 0x1800364DC (-_EnsureCapacity@-$CTSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVEleme.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180036D00 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall EdpHelpers::GetEncryptionIdentitiesForPath(
        EdpHelpers *this,
        unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  int v4; // eax
  unsigned __int64 v5; // rbx
  unsigned int v6; // edi
  unsigned int *v8; // rax
  PCWSTR *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned int v11; // r14d
  __int64 v12; // rax
  int v13; // eax
  const WCHAR *v14; // r12
  int v15; // eax
  PCWSTR *v16; // rax
  HRESULT inited; // eax
  unsigned int v18; // r14d
  unsigned __int64 i; // r14
  unsigned int *v20; // [rsp+20h] [rbp-50h] BYREF
  PCWSTR *v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+40h] [rbp-30h]
  const WCHAR *v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  __int64 v27; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *(_QWORD *)a2 = 0LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 2) = 0LL;
  v4 = QueryIdentityProtectors(this, &v20, a3);
  v5 = 0LL;
  v6 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A9,
      (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
      (const char *)(unsigned int)v4);
    return v6;
  }
  v8 = v20;
  if ( !*v20 )
  {
LABEL_21:
    v18 = 0;
    goto LABEL_22;
  }
  v9 = 0LL;
  v21 = 0LL;
  v10 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v11 = 0;
  v24 = 0LL;
  do
  {
    v12 = *((_QWORD *)v8 + 1);
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)&v25,
            *(_QWORD *)(*(_QWORD *)(v12 + 8LL * v11) + 16LL),
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B6,
        (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
        (const char *)(unsigned int)v13);
      goto LABEL_13;
    }
    v14 = v25;
    v25 = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    if ( v10 == v24 )
    {
      v15 = CTSimpleArray<DirectUI::Element *,4294967294,CTPolicyCoTaskMem<DirectUI::Element *>,CSimpleArrayStandardCompareHelper<DirectUI::Element *>,CSimpleArrayStandardMergeHelper<DirectUI::Element *>>::_EnsureCapacity(
              (__int64)&v21,
              v10 + 1);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B8,
          (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
          (const char *)(unsigned int)v15);
        v10 = v22;
        v9 = v21;
        goto LABEL_13;
      }
      v10 = v22;
      v9 = v21;
    }
    v22 = ++v10;
    v16 = &v9[v10 - 1];
    if ( v16 )
      *v16 = v14;
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    v8 = v20;
    ++v11;
  }
  while ( v11 < *v20 );
  inited = InitPropVariantFromStringVector(v9, v10, (PROPVARIANT *)a2);
  v18 = inited;
  if ( inited >= 0 )
  {
    for ( i = 0LL; i < v10; ++i )
      CoTaskMemFree((LPVOID)v9[i]);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v21);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v21);
    v8 = v20;
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BC,
    (__int64)"internal\\shell\\private\\inc\\edphelpers.h",
    (const char *)(unsigned int)inited);
  if ( v10 )
  {
    do
      CoTaskMemFree((LPVOID)v9[v5++]);
    while ( v5 < v10 );
  }
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v21);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v21);
  v8 = v20;
LABEL_22:
  FreeIdentityProtectorList(v8);
  return v18;
}
