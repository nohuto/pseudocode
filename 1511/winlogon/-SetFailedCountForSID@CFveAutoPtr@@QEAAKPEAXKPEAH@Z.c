/*
 * XREFs of ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x140057BF0
 * Callers:
 *     sub_140051D60 @ 0x140051D60 (sub_140051D60.c)
 *     sub_140051F44 @ 0x140051F44 (sub_140051F44.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     memcpy_0 @ 0x14002C2A2 (memcpy_0.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x140056FAC (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x140057AF8 (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     sub_140057ED8 @ 0x140057ED8 (sub_140057ED8.c)
 */

__int64 __fastcall CFveAutoPtr::SetFailedCountForSID(CFveAutoPtr *this, void *a2, int a3, int *a4)
{
  void *v4; // r15
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdi
  DWORD LengthSid; // eax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v19; // [rsp+20h] [rbp-58h]
  LPVOID lpMem; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+8h] BYREF
  int *v22; // [rsp+98h] [rbp+20h]

  v22 = a4;
  v4 = 0LL;
  *a4 = 0;
  lpMem = 0LL;
  if ( !*(_DWORD *)this )
  {
    v8 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      881,
      L"Not Initialized",
      &pPassword);
    return v8;
  }
  if ( !*((_DWORD *)this + 1) )
    goto LABEL_22;
  if ( (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, (int *)&v21) )
  {
    v9 = *((_QWORD *)this + 3);
    if ( *(_DWORD *)(v9 + 16LL * v21) == a3 )
      goto LABEL_22;
    *(_DWORD *)(v9 + 16LL * v21) = a3;
  }
  else
  {
    if ( !a3 )
      goto LABEL_22;
    v10 = *((unsigned int *)this + 8);
    if ( (unsigned int)v10 >= *((_DWORD *)this + 9) )
    {
      v8 = 8;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        8LL,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        913,
        L"No more room for new entry",
        &pPassword);
      return v8;
    }
    v11 = v21;
    if ( (unsigned int)v10 > v21 )
    {
      v12 = 16 * v10;
      do
      {
        LODWORD(v10) = v10 - 1;
        *(_OWORD *)(v12 + *((_QWORD *)this + 3)) = *(_OWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v10);
        v12 -= 16LL;
      }
      while ( (unsigned int)v10 > (unsigned int)v11 );
    }
    v13 = 2 * v11;
    *(_DWORD *)(*((_QWORD *)this + 3) + 16 * v11) = a3;
    LengthSid = GetLengthSid(a2);
    memcpy_0((char *)this + 40, a2, LengthSid);
    *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v13 + 8) = (char *)this + 40;
    ++*((_DWORD *)this + 8);
  }
  v8 = PackEASLockoutData(
         *((struct _USER_COUNT_ENTRY **)this + 3),
         *((_DWORD *)this + 8),
         (unsigned __int8 **)&lpMem,
         &v21);
  if ( v8 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      941,
      L"PackEASLockoutData",
      &pPassword);
    v4 = lpMem;
    goto LABEL_26;
  }
  v4 = lpMem;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
          *((_QWORD *)this + 16),
          *((_QWORD *)this + 15),
          lpMem,
          v21);
  v16 = v15;
  if ( v15 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v15,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      946,
      L"EasUpdateDeviceLockoutState",
      &pPassword);
    if ( v16 != -2144272177 && v16 != -2013200375 )
    {
      v8 = 1127;
      LODWORD(v19) = 956;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v19,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      goto LABEL_26;
    }
    *v22 = 1;
  }
LABEL_22:
  v8 = sub_140057ED8(a2);
  if ( v8 )
  {
    LODWORD(v19) = 965;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v19,
      L"SetLockoutCounter",
      &pPassword);
  }
  else
  {
    v8 = 0;
  }
LABEL_26:
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  return v8;
}
