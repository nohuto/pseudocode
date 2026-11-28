/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x18022B990
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18022B404 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x18022C580 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

__int64 __fastcall std::basic_ostream<unsigned short>::_Osfx(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rdi

  try
  {
    result = *a1;
    v3 = *(int *)(*a1 + 4);
    if ( !*(_DWORD *)((char *)a1 + v3 + 16) && (*((_BYTE *)a1 + v3 + 24) & 2) != 0 )
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)((char *)a1 + v3 + 72) + 104LL))(*(__int64 *)((char *)a1 + v3 + 72));
      if ( (_DWORD)result == -1 )
        result = std::basic_ios<unsigned short>::setstate((char *)a1 + *(int *)(*a1 + 4), 4LL, 0LL);
    }
  }
  catch ( ... )
  {
  }
  return result;
}
