/*
 * XREFs of ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x14005714C
 * Callers:
 *     sub_140051D60 @ 0x140051D60 (sub_140051D60.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140027FD8 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x140056FAC (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     sub_140057228 @ 0x140057228 (sub_140057228.c)
 */

__int64 __fastcall CFveAutoPtr::GetFailedCountForSID(CFveAutoPtr *this, void *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-28h]
  int v9; // [rsp+20h] [rbp-28h]
  int v10; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)this )
  {
    if ( *((_DWORD *)this + 1)
      && (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, &v10) )
    {
      *a3 = *(_DWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v10);
    }
    else
    {
      v6 = sub_140057228(a2);
      if ( v6 )
      {
        v9 = 856;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          v6,
          L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          v9,
          L"GetLockoutCounter",
          &pPassword);
        return v6;
      }
    }
    return 0;
  }
  else
  {
    v6 = 21;
    v8 = 834;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v8,
      L"Not Initialized",
      &pPassword);
  }
  return v6;
}
