/*
 * XREFs of ?MapUrlToUserDefault@CAssocProgidElement@@IEAAJPEAPEAG@Z @ 0x1801F5680
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x180066430 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180044620 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18006B81C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x1800ABF88 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x1801F4864 (-EnumerateProgIdsForAppUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 */

__int64 __fastcall CAssocProgidElement::MapUrlToUserDefault(CAssocProgidElement *this, unsigned __int16 **a2)
{
  struct CProgidArray *v4; // r8
  __int64 v5; // rcx
  int UserChoiceForUrl; // eax
  unsigned int v7; // ebx
  StateRepoHelpers *v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  const WCHAR *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  unsigned __int16 *v15; // rax
  int pvData; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-11h] BYREF
  __int64 v19; // [rsp+50h] [rbp-9h]
  __int64 v20; // [rsp+58h] [rbp-1h]
  DWORD pcbData; // [rsp+60h] [rbp+7h] BYREF
  unsigned __int16 v22[4]; // [rsp+68h] [rbp+Fh] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp+17h]
  __int64 v24; // [rsp+78h] [rbp+1Fh]
  __int64 v25; // [rsp+80h] [rbp+27h]
  char v26; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  pcbData = 4;
  *a2 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  pvData = 0;
  RegGetValueW(
    HKEY_LOCAL_MACHINE,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\WindowsSystemLauncherTestHooks",
    L"EnableAppUriUserDefaults",
    0x18u,
    0LL,
    &pvData,
    &pcbData);
  if ( pvData == 1 )
  {
    v8 = (StateRepoHelpers *)*((_QWORD *)this + 6);
    *(_QWORD *)v22 = 0LL;
    v23 = 0LL;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0;
    v9 = StateRepoHelpers::EnumerateProgIdsForAppUriAssociations(v8, v22, v4);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = 2208LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
        (const char *)(unsigned int)v9);
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v22);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v22);
      goto LABEL_17;
    }
    if ( v23 <= 1 )
    {
      if ( v23 == 1 )
      {
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v18,
               **(_QWORD **)v22,
               0xFFFFFFFFFFFFFFFFuLL);
        v7 = v9;
        if ( v9 < 0 )
        {
          v10 = 2215LL;
          goto LABEL_22;
        }
      }
    }
    else
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (LPVOID *)&v18,
             9uLL);
      v7 = v9;
      if ( v9 < 0 )
      {
        v10 = 2211LL;
        goto LABEL_22;
      }
      v11 = v18;
      v12 = L"Undecided";
      v13 = 10LL;
      do
      {
        v14 = v13 - 1;
        if ( v13 == 1 )
          break;
        if ( !*v12 )
          break;
        *v11++ = *v12++;
        --v13;
      }
      while ( v14 );
      v15 = v11 - 1;
      if ( v13 )
        v15 = v11;
      *v15 = 0;
      v19 = 9LL;
    }
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)v22);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)v22);
    goto LABEL_16;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  v5 = *((_QWORD *)this + 6);
  v19 = -1LL;
  v20 = -1LL;
  UserChoiceForUrl = GetUserChoiceForUrl(v5, &v18);
  v7 = UserChoiceForUrl;
  if ( UserChoiceForUrl >= 0 )
  {
LABEL_16:
    v7 = 0;
    *a2 = v18;
    v18 = 0LL;
    v20 = 0LL;
    v19 = 0LL;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x89B,
    (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\assocelem.cpp",
    (const char *)(unsigned int)UserChoiceForUrl);
LABEL_17:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
  return v7;
}
