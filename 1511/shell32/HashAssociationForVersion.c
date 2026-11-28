/*
 * XREFs of HashAssociationForVersion @ 0x1800E10FC
 * Callers:
 *     HashAssociation @ 0x1800DF330 (HashAssociation.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800C0374 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     IsBrowserExtension @ 0x1800D4210 (IsBrowserExtension.c)
 *     ?GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z @ 0x1800DE50C (-GetShellOpenCommandExe@CQuerySourceForHKCR@@QEBAJPEAPEAG@Z.c)
 *     ?Initialize@CQuerySourceForHKCR@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1800DE544 (-Initialize@CQuerySourceForHKCR@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ??1CQuerySourceForHKCR@@QEAA@XZ @ 0x1800DE574 (--1CQuerySourceForHKCR@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18021F550 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027CD8C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall HashAssociationForVersion(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        const unsigned __int16 *a4,
        SYSTEMTIME *lpSystemTime,
        __int64 a6,
        char **a7)
{
  unsigned __int16 *v10; // rsi
  HKEY v11; // rdx
  unsigned __int64 v12; // rdi
  int v13; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v15; // rdx
  const char *v16; // r9
  struct HashAlgorithms::HASH_RESULT *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct HashAlgorithms::HASH_RESULT *v21; // [rsp+20h] [rbp-B1h]
  LPWSTR lpsz[2]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v23; // [rsp+40h] [rbp-91h]
  unsigned __int16 *v24; // [rsp+48h] [rbp-89h] BYREF
  __int64 v25; // [rsp+50h] [rbp-81h]
  __int64 v26; // [rsp+58h] [rbp-79h]
  _FILETIME FileTime; // [rsp+60h] [rbp-71h] BYREF
  int (**v28)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *); // [rsp+68h] [rbp-69h] BYREF
  WCHAR v29[32]; // [rsp+70h] [rbp-61h] BYREF
  unsigned __int16 v30[20]; // [rsp+B0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  v24 = 0LL;
  v25 = 0LL;
  *a7 = 0LL;
  v10 = 0LL;
  v26 = 0LL;
  v12 = -1LL;
  if ( IsBrowserExtension(a3) )
  {
    v23 = 0LL;
    *(_OWORD *)lpsz = 0LL;
    if ( (int)CQuerySourceForHKCR::Initialize((CQuerySourceForHKCR *)lpsz, v11, a4) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
      v25 = -1LL;
      v26 = -1LL;
      CQuerySourceForHKCR::GetShellOpenCommandExe((struct IQuerySource **)lpsz, &v24);
      v10 = v24;
    }
    CQuerySourceForHKCR::~CQuerySourceForHKCR((CQuerySourceForHKCR *)lpsz);
  }
  lpsz[0] = 0LL;
  lpsz[1] = 0LL;
  v23 = 0LL;
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(lpsz, a3, -1LL);
  LastErrorPreRelease = v13;
  if ( v13 < 0 )
  {
    v15 = 506LL;
LABEL_27:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\lib\\userchoicehelpers\\userchoicehelpers.cpp",
      (const char *)(unsigned int)v13,
      (int)v21);
    goto LABEL_29;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(lpsz, a2);
  LastErrorPreRelease = v13;
  if ( v13 < 0 )
  {
    v15 = 507LL;
    goto LABEL_27;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(lpsz, a4);
  LastErrorPreRelease = v13;
  if ( v13 < 0 )
  {
    v15 = 508LL;
    goto LABEL_27;
  }
  if ( v10 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(lpsz, v10);
    LastErrorPreRelease = v13;
    if ( v13 < 0 )
    {
      v15 = 511LL;
      goto LABEL_27;
    }
  }
  if ( SystemTimeToFileTime(lpSystemTime, &FileTime) )
  {
    LODWORD(v21) = FileTime.dwLowDateTime;
    v13 = StringCchPrintfW(v30, 0x11uLL, L"%08x%08x", FileTime.dwHighDateTime);
    LastErrorPreRelease = v13;
    if ( v13 >= 0 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(lpsz, v30);
      LastErrorPreRelease = v13;
      if ( v13 >= 0 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                lpsz,
                L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}");
        LastErrorPreRelease = v13;
        if ( v13 >= 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          CharLowerBuffW(lpsz[0], (DWORD)lpsz[1]);
          v28 = (int (**)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *))&HashAlgorithms::PatentHash::`vftable';
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(lpsz);
          v13 = HashAlgorithms::PatentHashBase::BuildHashStrings(
                  &v28,
                  lpsz[0],
                  2 * LODWORD(lpsz[1]) + 2,
                  v17,
                  (struct HashAlgorithms::HASH_RESULT *)v29);
          LastErrorPreRelease = v13;
          if ( v13 >= 0 )
          {
            do
              ++v12;
            while ( v29[v12] );
            v13 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, v29, v12, (__int64)v21, a7);
            LastErrorPreRelease = v13;
            if ( v13 >= 0 )
            {
              LastErrorPreRelease = 0;
              goto LABEL_29;
            }
            v15 = 529LL;
          }
          else
          {
            v15 = 528LL;
          }
        }
        else
        {
          v15 = 521LL;
        }
      }
      else
      {
        v15 = 519LL;
      }
    }
    else
    {
      v15 = 518LL;
    }
    goto LABEL_27;
  }
  LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                          retaddr,
                          (void *)0x203,
                          (unsigned int)"shell\\lib\\userchoicehelpers\\userchoicehelpers.cpp",
                          v16);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(lpsz);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v24);
  return LastErrorPreRelease;
}
