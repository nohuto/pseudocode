/*
 * XREFs of ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x1800508B0
 * Callers:
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800218A0 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_8c28c103093891e74f4a639796bdc1bb_::operator() @ 0x180087024 (_lambda_8c28c103093891e74f4a639796bdc1bb_--operator().c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z @ 0x180050390 (-GetStructuredSystemAppDataPath@StateSpace@@AEAAJPEAPEAUHKEY__@@PEAPEAUBucketRootPath@1@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180050E50 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005349C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800839A8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::OpenSystemAppDataRoamingSubkey(StateSpace *this, HKEY *a2)
{
  int StructuredSystemAppDataPath; // eax
  unsigned int v4; // edi
  unsigned __int64 v5; // rdi
  PVOID Heap; // rax
  const WCHAR *v7; // rbx
  int v8; // eax
  int v9; // r10d
  unsigned __int64 v10; // rcx
  const WCHAR *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  signed __int64 v16; // r9
  __int16 v17; // ax
  HKEY v18; // rsi
  unsigned int v19; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  DWORD LastError; // edi
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-38h]
  unsigned int v26; // [rsp+20h] [rbp-38h]
  HKEY v27; // [rsp+30h] [rbp-28h] BYREF
  PVOID P; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  struct StateSpace::BucketRootPath *v31; // [rsp+78h] [rbp+20h] BYREF

  v27 = 0LL;
  hKey = 0LL;
  StructuredSystemAppDataPath = StateSpace::GetStructuredSystemAppDataPath(this, &v27, &v31);
  v4 = StructuredSystemAppDataPath;
  if ( StructuredSystemAppDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x474,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)StructuredSystemAppDataPath,
      v25);
    goto LABEL_29;
  }
  v5 = *((unsigned int *)v31 + 2) + 5LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5);
  P = Heap;
  v7 = (const WCHAR *)Heap;
  if ( !Heap )
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x479,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      v25);
    goto LABEL_27;
  }
  v8 = RtlStringCchCopyW((unsigned __int16 *)Heap, v5, *(const unsigned __int16 **)v31);
  if ( v8 < 0 )
  {
    v21 = (unsigned int)v8;
    v22 = 1148LL;
  }
  else
  {
    v9 = 0;
    if ( v5 > 0x7FFFFFFF )
      v9 = -1073741811;
    if ( v9 >= 0 )
    {
      v10 = v5;
      v11 = v7;
      v9 = 0;
      while ( *v11 )
      {
        ++v11;
        if ( !--v10 )
          goto LABEL_36;
      }
      if ( v10 )
      {
        v12 = v5 - v10;
        goto LABEL_13;
      }
LABEL_36:
      v9 = -1073741811;
    }
    v12 = 0LL;
LABEL_13:
    if ( v9 >= 0 )
    {
      v13 = (char *)&v7[v12];
      v9 = 0;
      v14 = v5 - v12;
      if ( v5 == v12 )
        goto LABEL_38;
      v15 = 2147483646LL;
      v16 = (char *)L"\\PSR" - v13;
      while ( v15 )
      {
        v17 = *(_WORD *)&v13[v16];
        if ( !v17 )
          break;
        *(_WORD *)v13 = v17;
        --v15;
        v13 += 2;
        if ( !--v14 )
          goto LABEL_38;
      }
      if ( !v14 )
      {
LABEL_38:
        v13 -= 2;
        v9 = -2147483643;
      }
      *(_WORD *)v13 = 0;
      if ( v9 >= 0 )
      {
        v18 = hKey;
        if ( hKey )
        {
          LastError = GetLastError();
          RegCloseKey(v18);
          SetLastError_0(LastError);
        }
        hKey = 0LL;
        v19 = RegOpenKeyExInternalW(v27, v7, 0, 1u, &hKey, 0LL);
        if ( v19 == 2 )
        {
          v4 = -2147024894;
          goto LABEL_27;
        }
        if ( !v19 )
        {
          v4 = 0;
          *a2 = hKey;
          hKey = 0LL;
          goto LABEL_27;
        }
        v24 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0x485,
                (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v19,
                v26);
        goto LABEL_42;
      }
    }
    v21 = (unsigned int)v9;
    v22 = 1150LL;
  }
  v24 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)v22,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)v21,
          v25);
LABEL_42:
  v4 = v24;
LABEL_27:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_29:
  if ( hKey )
    RegCloseKey(hKey);
  return v4;
}
