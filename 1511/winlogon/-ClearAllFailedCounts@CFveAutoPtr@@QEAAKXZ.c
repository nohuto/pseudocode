/*
 * XREFs of ?ClearAllFailedCounts@CFveAutoPtr@@QEAAKXZ @ 0x140056C50
 * Callers:
 *     sub_140051644 @ 0x140051644 (sub_140051644.c)
 *     sub_140051F44 @ 0x140051F44 (sub_140051F44.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     _guard_check_icall_nop @ 0x140029D20 (_guard_check_icall_nop.c)
 *     sub_140056DE4 @ 0x140056DE4 (sub_140056DE4.c)
 */

__int64 __fastcall CFveAutoPtr::ClearAllFailedCounts(CFveAutoPtr *this)
{
  unsigned int v2; // ebx
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h]

  if ( *(_DWORD *)this )
  {
    if ( *((_DWORD *)this + 1) && *((_DWORD *)this + 8) )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
             *((_QWORD *)this + 16),
             *((_QWORD *)this + 15),
             0LL,
             0LL);
      if ( v3 )
      {
        v2 = 1127;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v3,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          1002,
          L"EasUpdateDeviceLockoutState",
          &pPassword);
        LODWORD(v5) = 1003;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          1127LL,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v5,
          L"EasUpdateDeviceLockoutState",
          &pPassword);
        return v2;
      }
      *((_DWORD *)this + 8) = 0;
    }
    v2 = sub_140056DE4();
    if ( v2 )
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v2,
        L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        1012,
        L"DeleteLockoutCounters",
        &pPassword);
    else
      return 0;
  }
  else
  {
    v2 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      984,
      L"Not Initialized",
      &pPassword);
  }
  return v2;
}
