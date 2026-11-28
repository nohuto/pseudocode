/*
 * XREFs of ??$StartMonitoringThreadOfWindow@V_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@CCrashDetector@@QEAAJPEAUHWND__@@AEBV_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_@@@Z @ 0x1805494C0
 * Callers:
 *     _lambda_c47ade1f6da9dc242cf84ea1f712acdf_::operator() @ 0x180026830 (_lambda_c47ade1f6da9dc242cf84ea1f712acdf_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::StartMonitoringThreadOfWindow<_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_>(
        char *pv,
        HWND hWnd,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_41dc9b5d6dab0cc2d5ff19cbb742e20c_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_StartMonitoringThreadOfWindow(pv, hWnd, v7);
}
