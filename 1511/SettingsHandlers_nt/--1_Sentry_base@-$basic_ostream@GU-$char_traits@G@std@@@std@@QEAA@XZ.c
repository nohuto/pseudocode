/*
 * XREFs of ??1_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18022B3C0
 * Callers:
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::sentry::sentry_::_1_::dtor$0 @ 0x18022B23C (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--sentry--sentry_--_1_--dto.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base(__int64 **a1)
{
  __int64 *v1; // rdx
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 v4; // rdi

  v1 = *a1;
  result = **a1;
  v3 = *(int *)(result + 4);
  v4 = *(__int64 *)((char *)v1 + v3 + 72);
  if ( v4 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(__int64 *)((char *)v1 + v3 + 72));
  return result;
}
