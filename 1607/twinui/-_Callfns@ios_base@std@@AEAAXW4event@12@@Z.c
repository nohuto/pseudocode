/*
 * XREFs of ?_Callfns@ios_base@std@@AEAAXW4event@12@@Z @ 0x1803CC924
 * Callers:
 *     ?imbue@ios_base@std@@QEAA?AVlocale@2@AEBV32@@Z @ 0x1803D429C (-imbue@ios_base@std@@QEAA-AVlocale@2@AEBV32@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::ios_base::_Callfns(__int64 a1, unsigned int a2)
{
  __int64 **i; // rbx
  __int64 result; // rax

  for ( i = *(__int64 ***)(a1 + 56); i; i = (__int64 **)*i )
    result = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))i[2])(a2, a1, *((unsigned int *)i + 2));
  return result;
}
