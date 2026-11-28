/*
 * XREFs of ??1?$unique_ptr@VCCrashDetector@@U?$default_delete@VCCrashDetector@@@std@@@std@@QEAA@XZ @ 0x180277904
 * Callers:
 *     __lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator()_::_1_::dtor$4 @ 0x1801F31B1 (__lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     ??_GCCrashDetector@@QEAAPEAXI@Z @ 0x18002CCC0 (--_GCCrashDetector@@QEAAPEAXI@Z.c)
 */

CCrashDetector *__fastcall std::unique_ptr<CCrashDetector>::~unique_ptr<CCrashDetector>(CCrashDetector **a1)
{
  CCrashDetector *v1; // rcx
  CCrashDetector *result; // rax

  v1 = *a1;
  if ( v1 )
    return CCrashDetector::`scalar deleting destructor'(v1, 1);
  return result;
}
