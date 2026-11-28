/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30
 * Callers:
 *     _lambda_27ffe1eba8f3f245002f0a04b5a00c5b_::operator() @ 0x18003A508 (_lambda_27ffe1eba8f3f245002f0a04b5a00c5b_--operator().c)
 * Callees:
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18003A5C0 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     RestrictRegType @ 0x18003A8E0 (RestrictRegType.c)
 *     RegGetValueW @ 0x18003E960 (RegGetValueW.c)
 *     RegOpenKeyExInternalW @ 0x18003EFD0 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x18003F2B0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     NullTerminateRegExpandSzString @ 0x18005E76C (NullTerminateRegExpandSzString.c)
 *     NullTerminateRegSzString @ 0x18005EB28 (NullTerminateRegSzString.c)
 *     NullTerminateRegMultiSzString @ 0x18006FC90 (NullTerminateRegMultiSzString.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 *     QueryValueInternalW @ 0x1800C9C2C (QueryValueInternalW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        const unsigned __int16 *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v5; // edi
  int v8; // edx
  int v9; // r15d
  int v10; // eax
  int v11; // ebx
  DWORD v12; // ebx
  HKEY v13; // r14
  DWORD v14; // r13d
  DWORD v15; // esi
  DWORD v16; // r15d
  LSTATUS v17; // eax
  int v18; // r14d
  unsigned int v19; // r15d
  unsigned int v20; // edx
  unsigned int v21; // ecx
  int v22; // ebx
  PVOID v24; // rbx
  LSTATUS ValueW; // eax
  signed int v26; // esi
  size_t v27; // r8
  int v28; // eax
  __int64 v29; // r9
  __int64 v30; // rdx
  int v31; // eax
  DWORD *lpData; // [rsp+28h] [rbp-41h]
  int lpDataa; // [rsp+28h] [rbp-41h]
  int lpDatab; // [rsp+28h] [rbp-41h]
  DWORD cbData; // [rsp+48h] [rbp-21h] BYREF
  DWORD Type; // [rsp+4Ch] [rbp-1Dh] BYREF
  LPCWSTR lpValueName; // [rsp+50h] [rbp-19h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v39; // [rsp+60h] [rbp-9h] BYREF
  unsigned int v40; // [rsp+64h] [rbp-5h] BYREF
  unsigned int v41; // [rsp+68h] [rbp-1h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+7h] BYREF
  PVOID P; // [rsp+78h] [rbp+Fh]
  __int64 v44; // [rsp+80h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]

  v5 = 0;
  v41 = 0;
  v8 = *((_DWORD *)this + 2);
  v9 = (int)a4;
  v39 = 0;
  v40 = 0;
  lpValueName = 0LL;
  lpSubKey = 0LL;
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          v8,
          (unsigned __int16 **)&lpSubKey,
          &v41,
          &v40,
          (unsigned __int16 **)&lpValueName,
          &v39);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x174,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v10,
      (int)lpData);
    goto LABEL_27;
  }
  v12 = 0;
  v13 = *(HKEY *)this;
  Type = 0;
  v14 = *a5;
  v15 = *a5;
  cbData = *a5;
  if ( !v13 )
  {
    LOWORD(v18) = 87;
LABEL_28:
    v18 = (unsigned __int16)v18 | 0x80070000;
    goto LABEL_9;
  }
  if ( lpSubKey && *lpSubKey )
  {
    v18 = RegOpenKeyExInternalW(v13, lpSubKey, (__int64)&hKey, 0LL);
    if ( !v18 )
    {
      LODWORD(lpData) = v9;
      v18 = QueryValueInternalW(hKey, lpValueName, 0xFFFFLL, &Type);
      RegCloseKey(hKey);
      v12 = Type;
      v15 = cbData;
    }
  }
  else
  {
    v16 = 0;
    LODWORD(v44) = 0;
    if ( a4 )
      v16 = v14;
    v17 = RegQueryValueExW(v13, lpValueName, 0LL, &Type, a4, &cbData);
    v12 = Type;
    if ( Type <= 7 )
    {
      switch ( Type )
      {
        case 1u:
          v17 = NullTerminateRegSzString((_DWORD)a4, (unsigned int)&cbData, v16, v17, 0);
          break;
        case 2u:
          lpData = &cbData;
          v17 = NullTerminateRegExpandSzString(v13, lpValueName, &Type, a4);
          v12 = 1;
          Type = 1;
          break;
        case 7u:
          v17 = NullTerminateRegMultiSzString((_DWORD)a4, (unsigned int)&cbData, v16, v17, 0);
          break;
      }
    }
    v15 = cbData;
    v18 = RestrictRegType(0xFFFF, v12, cbData, v17);
  }
  if ( v18 > 0 )
    goto LABEL_28;
LABEL_9:
  if ( (int)(v18 + 0x80000000) >= 0 && v18 != -2147024662 )
  {
    *a5 = 0;
    if ( v18 == -2147024894 )
    {
      v11 = CommonHelper::ConvertToStateError(-2147024894, -2147009089);
      if ( v11 >= 0 )
        v11 = 0;
      goto LABEL_27;
    }
    Logging::LogReadSettingError(v18);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v18,
      (int)lpData);
    v28 = CommonHelper::ConvertToStateError(v18, -2147009089);
    v11 = v28;
    if ( v28 < 0 )
    {
      v29 = (unsigned int)v28;
      v30 = 387LL;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v30,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v29,
        (int)lpData);
    }
LABEL_27:
    v5 = v11;
LABEL_17:
    v22 = v5;
    goto LABEL_18;
  }
  if ( v12 == 1 )
    v19 = 10;
  else
    v19 = 8;
  if ( v15 < v19 )
  {
    v30 = 396LL;
LABEL_61:
    v11 = -2147024883;
    v29 = 2147942413LL;
    goto LABEL_62;
  }
  if ( v12 - 100000001 > 0x24 || (v20 = dword_1801A5564[2 * v12 - 200000000], v20 - 1 > 0x25) )
  {
    v30 = 401LL;
    goto LABEL_61;
  }
  v21 = v15 - v19;
  *(_DWORD *)a3 = v20;
  *a5 = v15 - v19;
  if ( v18 >= 0 )
  {
    if ( a4 || !v21 )
      goto LABEL_17;
    v11 = -2147024774;
    goto LABEL_27;
  }
  if ( v15 - v14 <= v19 )
  {
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v24 = P;
    if ( P )
    {
      ValueW = RegGetValueW(*(HKEY *)this, lpSubKey, lpValueName, 0xFFFFu, &Type, P, &cbData);
      v26 = ValueW;
      if ( ValueW > 0 )
        v26 = (unsigned __int16)ValueW | 0x80070000;
      if ( v26 >= 0 )
      {
        v27 = cbData - v19;
        *a5 = v27;
        memcpy_0(a4, v24, v27);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_17;
      }
      *a5 = 0;
      if ( v26 == -2147024894 )
      {
        v22 = CommonHelper::ConvertToStateError(-2147024894, -2147009089);
        if ( v22 >= 0 )
          v22 = 0;
      }
      else
      {
        Logging::LogReadSettingError(v26);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1B7,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v26,
          lpDataa);
        v31 = CommonHelper::ConvertToStateError(v26, -2147009089);
        v22 = v31;
        if ( v31 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B7,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v31,
            lpDatab);
      }
    }
    else
    {
      v22 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        (int)lpData);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  else
  {
    *a5 = v21;
    v22 = -2147024774;
  }
LABEL_18:
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( lpSubKey )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return (unsigned int)v22;
}
