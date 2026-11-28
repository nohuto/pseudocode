/*
 * XREFs of ??1_Sentry_base@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x18024EE60
 * Callers:
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::sentry::sentry_::_1_::dtor$0 @ 0x18024E88D (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--sentry--sentry_--_1_--dto.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base(
        std::basic_ostream<unsigned short>::_Sentry_base *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)&this->_Myostr->gap0[*(int *)(*(_QWORD *)this->_Myostr + 4LL) + 72];
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
