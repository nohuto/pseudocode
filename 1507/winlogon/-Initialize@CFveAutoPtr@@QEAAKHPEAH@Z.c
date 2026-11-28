/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x140055FE8
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140006C10 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x1400102C0 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x140028570 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x140028C60 (_guard_check_icall_nop.c)
 *     memset_0 @ 0x14002B1CE (memset_0.c)
 *     sub_1400558A0 @ 0x1400558A0 (sub_1400558A0.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x140056A1C (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x140056B30 (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x140056F30 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400579C4 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140057CDC (-SQMBitLockerIfNeeded@@YAXXZ.c)
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  __int64 v5; // rdx
  signed __int32 v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  int v9; // ebx
  BOOL v10; // eax
  _QWORD *v11; // r13
  int EncryptHandle; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v18; // rax
  int v19; // eax
  unsigned int *v21; // [rsp+20h] [rbp-288h]
  unsigned int *v22; // [rsp+20h] [rbp-288h]
  unsigned int *v23; // [rsp+20h] [rbp-288h]
  unsigned int *v24; // [rsp+20h] [rbp-288h]
  unsigned int *v25; // [rsp+20h] [rbp-288h]
  unsigned int *v26; // [rsp+20h] [rbp-288h]
  unsigned int *v27; // [rsp+20h] [rbp-288h]
  int v28[4]; // [rsp+40h] [rbp-268h] BYREF
  __int16 v29; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v30[526]; // [rsp+52h] [rbp-256h] BYREF

  v29 = 0;
  memset_0(v30, 0, 0x206uLL);
  v28[0] = 0;
  if ( a3 )
    *a3 = 0;
  v6 = sub_1400558A0((__int64)&v29, v5);
  if ( v6 )
  {
    if ( v6 < 0 )
    {
      v7 = (unsigned __int16)v6;
      if ( (v6 & 0x1FFF0000) != 0x70000 )
        v7 = v6;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v6,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      707,
      L"EasGetOSVolume",
      &pPassword);
    LODWORD(v22) = 708;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v22,
      L"EasGetOSVolume",
      &pPassword);
    goto LABEL_49;
  }
  v8 = CheckThirdPartyStatus(v28);
  v7 = v8;
  if ( v8 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      715,
      L"CheckThirdPartyStatus",
      &pPassword);
    LODWORD(v23) = 716;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v23,
      L"CheckThirdPartyStatus",
      &pPassword);
    goto LABEL_49;
  }
  v9 = v28[0];
  v10 = v28[0] == 0;
  *((_DWORD *)this + 27) = v10;
  if ( !v10 )
    SQMBitLockerIfNeeded();
  v11 = (_QWORD *)((char *)this + 128);
  EncryptHandle = EncryptHandle::CreateEncryptHandle((char *)this + 128, v9 == 0);
  if ( EncryptHandle )
  {
    if ( EncryptHandle < 0 )
    {
      v7 = (unsigned __int16)EncryptHandle;
      if ( (EncryptHandle & 0x1FFF0000) != 0x70000 )
        v7 = EncryptHandle;
      if ( v7 == 126 && a3 )
        *a3 = 1;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)EncryptHandle,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      732,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    LODWORD(v24) = 733;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v24,
      L"EncryptHandle::CreateEncryptHandle",
      &pPassword);
    goto LABEL_49;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, __int16 *, __int64, char *))(*(_QWORD *)*v11 + 8LL))(
          *v11,
          &v29,
          1LL,
          (char *)this + 120);
  if ( v13 )
  {
    if ( v13 < 0 )
    {
      v7 = (unsigned __int16)v13;
      if ( (v13 & 0x1FFF0000) != 0x70000 )
        v7 = v13;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v13,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      740,
      L"OpenVolume",
      &pPassword);
    LODWORD(v25) = 741;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v25,
      L"OpenVolume",
      &pPassword);
    goto LABEL_49;
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v11 + 16LL))(*v11, *((_QWORD *)this + 15), 0LL);
  *((_DWORD *)this + 1) = v14 == 0;
  if ( v14 )
  {
LABEL_48:
    v7 = 0;
    goto LABEL_49;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 40LL))(
          *v11,
          *((_QWORD *)this + 15),
          *((_QWORD *)this + 1),
          (char *)this + 16);
  if ( v15 )
  {
    if ( v15 < 0 )
    {
      v7 = (unsigned __int16)v15;
      if ( (v15 & 0x1FFF0000) != 0x70000 )
        v7 = v15;
    }
    else
    {
      v7 = 0;
    }
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      (unsigned int)v15,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      754,
      L"EasGetDeviceLockoutData",
      &pPassword);
    LODWORD(v26) = 755;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v26,
      L"EasGetDeviceLockoutData",
      &pPassword);
    goto LABEL_49;
  }
  if ( !*((_DWORD *)this + 4) )
    goto LABEL_44;
  v16 = *((_DWORD *)this + 4);
  ProcessHeap = GetProcessHeap();
  v18 = HeapAlloc(ProcessHeap, 8u, v16);
  *(_QWORD *)v28 = v18;
  *((_QWORD *)this + 1) = v18;
  if ( !v18 )
  {
    v7 = 14;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      14LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      764,
      L"HeapAlloc",
      &pPassword);
LABEL_50:
    LODWORD(v21) = 802;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v7,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v21,
      L"Transforming the fvewarpper object to perform registry only check",
      &pPassword);
    *((_DWORD *)this + 1) = 0;
    goto LABEL_51;
  }
  v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 40LL))(
          *v11,
          *((_QWORD *)this + 15),
          *(_QWORD *)v28,
          (char *)this + 16);
  if ( !v19 )
  {
LABEL_44:
    v7 = UnpackEASLockoutData(
           *((unsigned __int8 **)this + 1),
           *((_DWORD *)this + 4),
           (struct _USER_COUNT_ENTRY **)this + 3,
           (unsigned int *)this + 8,
           (unsigned int *)this + 9);
    if ( v7 )
    {
      LODWORD(v21) = 783;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v7,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v21,
        L"UnpackEASLockoutData",
        &pPassword);
      goto LABEL_49;
    }
    SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
    goto LABEL_48;
  }
  if ( v19 < 0 )
  {
    v7 = (unsigned __int16)v19;
    if ( (v19 & 0x1FFF0000) != 0x70000 )
      v7 = v19;
  }
  else
  {
    v7 = 0;
  }
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    (unsigned int)v19,
    L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    771,
    L"EasGetDeviceLockoutData",
    &pPassword);
  LODWORD(v27) = 772;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v27,
    L"EasGetDeviceLockoutData",
    &pPassword);
LABEL_49:
  if ( v7 )
    goto LABEL_50;
LABEL_51:
  *(_DWORD *)this = 1;
  return v7;
}
