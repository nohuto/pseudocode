/*
 * XREFs of ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180146F20
 * Callers:
 *     ?Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z @ 0x180145ED0 (-Next@CACLMulti@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     EnumMRUListW @ 0x18008EC60 (EnumMRUListW.c)
 *     ?GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z @ 0x18014A6C4 (-GetMRUEntry@@YAJPEAUHKEY__@@KPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801B2190 (_alloca_probe.c)
 */

__int64 __fastcall CACLMRU::Next(CACLMRU *this, int a2, unsigned __int16 **a3, unsigned int *a4)
{
  __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // edi
  PWSTR v10; // rax
  HKEY v11; // rcx
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1088h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( a3 )
  {
    v7 = *((_QWORD *)this + 8);
    v8 = *((_DWORD *)this + 13);
    if ( v7 )
    {
      v9 = 1;
      if ( v8 >= *((_DWORD *)this + 14) )
        return v9;
      *((_DWORD *)this + 13) = v8 + 1;
      if ( (int)EnumMRUListW(v7, v8, (__int64)pszStart, 0x825u) <= 0 )
        return v9;
      if ( *((_DWORD *)this + 12) )
      {
        v10 = StrRChrW(pszStart, 0LL, 0x5Cu);
        if ( v10 )
          *v10 = 0;
      }
    }
    else
    {
      v11 = (HKEY)*((_QWORD *)this + 5);
      *((_DWORD *)this + 13) = v8 + 1;
      if ( (unsigned int)GetMRUEntry(v11, v8, pszStart, (unsigned int)a4) )
        return 1;
    }
    v9 = SHStrDupW(pszStart, a3);
    if ( (v9 & 0x80000000) == 0 )
      *a4 = 1;
    return v9;
  }
  return 1LL;
}
