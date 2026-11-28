/*
 * XREFs of ?EnumerateProgIds@StateRepoHelpers@@YAJPEBG0AEAVCProgidArray@@@Z @ 0x1800447A8
 * Callers:
 *     ?EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18001347C (-EnumerateProgIdsForFileAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z @ 0x18004473C (-EnumerateProgIdsForUriAssociations@StateRepoHelpers@@YAJPEBGAEAVCProgidArray@@@Z.c)
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x180066CF0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 * Callees:
 *     ?FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z @ 0x1800424C0 (-FindOrAdd@CProgidArray@@QEAAPEBGPEBG@Z.c)
 *     ?InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z @ 0x180042598 (-InitUrlAssoc@CProgidArray@@QEAAJPEBG@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180103C64 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall StateRepoHelpers::EnumerateProgIds(
        StateRepoHelpers *this,
        const unsigned __int16 *a2,
        CProgidArray *a3,
        struct CProgidArray *a4)
{
  __int64 *v7; // rbx
  __int64 v8; // r14
  const char *v9; // r9
  const char *v10; // r9
  unsigned int LastError; // esi
  int ExtensionProgIds; // eax
  HANDLE ProcessHeap; // rax
  unsigned __int64 v15; // rax
  wchar_t *v16; // rax
  wchar_t *v17; // rdi
  int inited; // eax
  wchar_t *v19; // rax
  wchar_t *v20; // rax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int ReturnLength; // [rsp+20h] [rbp-30h]
  DWORD pulDeviceFamily[2]; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+38h] [rbp-18h] BYREF
  wchar_t Delimiter[2]; // [rsp+3Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v7 = 0LL;
  pulDeviceFamily[0] = 0;
  v8 = 0LL;
  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] != 5 && pulDeviceFamily[0] != 10 )
  {
    pulDeviceFamily[0] = 0;
    if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, 0LL, 0, pulDeviceFamily) || GetLastError() != 122 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x96,
                    (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                    v9);
    }
    else
    {
      v7 = (__int64 *)operator new(pulDeviceFamily[0], (const struct std::nothrow_t *)&TLV::nothrow);
      if ( !v7 )
      {
        LastError = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9A,
          (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
          (const char *)0x8007000ELL,
          ReturnLength);
        v7 = 0LL;
        goto LABEL_25;
      }
      if ( GetTokenInformation((HANDLE)0xFFFFFFFFFFFFFFFALL, TokenUser, v7, pulDeviceFamily[0], pulDeviceFamily) )
      {
        LastError = 0;
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x9B,
                      (unsigned int)"internal\\sdk\\inc\\wil\\tokenhelpers.h",
                      v10);
        CZeroInitNew::operator delete(v7);
        v7 = 0LL;
      }
    }
    if ( (LastError & 0x80000000) == 0 )
    {
      v8 = *v7;
      goto LABEL_10;
    }
LABEL_25:
    v21 = LastError;
    v22 = 109LL;
LABEL_29:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v22,
      (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)v21,
      ReturnLength);
    goto LABEL_13;
  }
LABEL_10:
  v27 = 0;
  ReturnLength = 0;
  wcscpy(Delimiter, L"\n");
  ExtensionProgIds = GetExtensionProgIds(v8, this, a2, &v27);
  LastError = ExtensionProgIds;
  if ( ExtensionProgIds < 0 )
  {
    v21 = (unsigned int)ExtensionProgIds;
    v22 = 115LL;
    goto LABEL_29;
  }
  if ( v27 <= 1 )
  {
LABEL_12:
    LastError = 0;
    goto LABEL_13;
  }
  v15 = 2LL * v27;
  if ( !is_mul_ok(v27, 2uLL) )
    v15 = -1LL;
  v16 = (wchar_t *)operator new(v15, (const struct std::nothrow_t *)&TLV::nothrow);
  v17 = v16;
  if ( v16 )
  {
    ReturnLength = (int)v16;
    inited = GetExtensionProgIds(v8, this, a2, &v27);
    LastError = inited;
    if ( inited < 0 )
    {
      v24 = 121LL;
LABEL_35:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v24,
        (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
        (const char *)(unsigned int)inited,
        ReturnLength);
      goto LABEL_36;
    }
    *(_QWORD *)pulDeviceFamily = 0LL;
    v19 = wcstok_s(v17, Delimiter, (wchar_t **)pulDeviceFamily);
    if ( v19 )
    {
      inited = CProgidArray::InitUrlAssoc(a3, v19);
      LastError = inited;
      if ( inited >= 0 )
      {
        while ( 1 )
        {
          v20 = wcstok_s(0LL, Delimiter, (wchar_t **)pulDeviceFamily);
          if ( !v20 )
            break;
          CProgidArray::FindOrAdd(a3, v20);
        }
        CZeroInitNew::operator delete(v17);
        goto LABEL_12;
      }
      v24 = 126LL;
      goto LABEL_35;
    }
    LastError = -2147418113;
    v23 = 125LL;
  }
  else
  {
    LastError = -2147024882;
    v23 = 120LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v23,
    (unsigned int)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
    (const char *)LastError,
    ReturnLength);
LABEL_36:
  CZeroInitNew::operator delete(v17);
LABEL_13:
  if ( v7 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  return LastError;
}
