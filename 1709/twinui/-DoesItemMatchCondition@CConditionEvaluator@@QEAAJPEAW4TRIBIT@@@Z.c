/*
 * XREFs of ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x180349FF4
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18034A2B4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x18034C858 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18034C9F8 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z @ 0x1803515E4 (-_DoesItemMatchConditionWorker@CConditionEvaluator@@AEAAJPEAUICondition@@HPEAW4TRIBIT@@PEAH@Z.c)
 */

__int64 __fastcall CConditionEvaluator::DoesItemMatchCondition(CConditionEvaluator *this, TRIBIT *ptb)
{
  unsigned int DoesItemMatchConditionWorker; // ebx

  *ptb = TRIBIT_FALSE;
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Start);
  DoesItemMatchConditionWorker = CConditionEvaluator::_DoesItemMatchConditionWorker(
                                   this,
                                   this->_pc,
                                   0,
                                   ptb,
                                   (int *)((unsigned __int64)&this->_fCanApply & ((unsigned __int128)-(__int128)(unsigned __int64)this->_pPropArray >> 64)));
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    McTemplateU0(
      &Microsoft_Windows_Shell_Core_Provider_Context,
      &ShellTraceId_Shell32_CConditionEvaluator_DoesItemMatchCondition_Stop);
  return DoesItemMatchConditionWorker;
}
