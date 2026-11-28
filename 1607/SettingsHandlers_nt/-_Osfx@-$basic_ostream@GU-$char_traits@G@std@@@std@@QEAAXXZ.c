/*
 * XREFs of ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ @ 0x1802737F8
 * Callers:
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x180268204 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z @ 0x180279B00 (-setstate@-$basic_ios@GU-$char_traits@G@std@@@std@@QEAAXH_N@Z.c)
 */

__int64 __fastcall std::basic_ostream<unsigned short>::_Osfx(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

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
