/*
 * XREFs of ??$TakeOwnershipOfHandleAndStartMonitoring@V_lambda_27283753ed325f6243441eb816a28818_@@@CCrashDetector@@QEAAJPEAXAEBV_lambda_27283753ed325f6243441eb816a28818_@@@Z @ 0x18002CCF8
 * Callers:
 *     ?_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z @ 0x1800531F0 (-_CreateFrameManager@CApplicationFrameService@@AEAAJW4CallContext@1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CCrashDetector::TakeOwnershipOfHandleAndStartMonitoring<_lambda_27283753ed325f6243441eb816a28818_>(
        PVOID pv,
        void *a2,
        _QWORD *a3)
{
  struct CCrashDetector::CHandler *v6; // rax
  struct CCrashDetector::CHandler *v7; // r8

  v6 = (struct CCrashDetector::CHandler *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &CCrashDetector::CLambdaHandler<_lambda_27283753ed325f6243441eb816a28818_>::`vftable';
    *((_QWORD *)v6 + 1) = *a3;
  }
  else
  {
    v7 = 0LL;
  }
  return CCrashDetector::_TakeOwnershipOfHandleAndStartMonitoring(pv, a2, v7);
}
