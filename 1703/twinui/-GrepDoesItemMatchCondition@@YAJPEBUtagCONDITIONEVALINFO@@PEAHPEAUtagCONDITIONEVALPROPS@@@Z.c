/*
 * XREFs of ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180381550
 * Callers:
 *     ?DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAUIPropertyInfoProvider@@PEAUIQueryContinue@@@Z @ 0x18037EE64 (-DoesPropertyStoreMatchFilter@@YAHPEAUIPropertyStore@@PEAUIFilterCondition@@PEAUIShellItem@@PEAU.c)
 *     ?DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z @ 0x18039EE6C (-DoesPropertyStoreMatchCondition@@YAHPEAUIPropertyStore@@PEAUICondition@@HPEAUIQueryContinue@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ??1CGrepConditionEvaluator@@UEAA@XZ @ 0x18037CE0C (--1CGrepConditionEvaluator@@UEAA@XZ.c)
 *     ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037EA7C (-DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037ECE0 (-DoesItemMatchCondition@CConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z.c)
 *     ?FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ @ 0x18037F450 (-FinalizeDeferredConditions@CConditionEvaluator@@QEAAJXZ.c)
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1803821F0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GrepDoesItemMatchCondition(const tagCONDITIONEVALINFO *pci, int *pfMatch, tagCONDITIONEVALPROPS *a3)
{
  int v5; // ebx
  int DoesItemMatchCondition; // edi
  TRIBIT ptb[2]; // [rsp+28h] [rbp-E0h] BYREF
  CGrepConditionEvaluator cevaluator; // [rsp+30h] [rbp-D8h] BYREF

  cevaluator.__vftable = (CGrepConditionEvaluator_vtbl *)-2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Start);
  v5 = 0;
  *pfMatch = 0;
  memset(&cevaluator._pc, 0, 68);
  memset(&cevaluator._dpaDeferredFullTextConditions, 0, 20);
  cevaluator._pps = (IPropertyStore *)CGrepConditionEvaluator::`vftable';
  *(_QWORD *)&cevaluator._chunk.idChunk = 0LL;
  LODWORD(cevaluator._pqc) = -1;
  memset(&cevaluator._fShouldSearchGrepFullText, 0, 24);
  memset_0(&cevaluator._chunk.flags, 0, 0x40uLL);
  DoesItemMatchCondition = CGrepConditionEvaluator::Initialize((CGrepConditionEvaluator *)&cevaluator._pps, pci, 0);
  if ( DoesItemMatchCondition >= 0 )
  {
    DoesItemMatchCondition = CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)&cevaluator._pps, ptb);
    if ( DoesItemMatchCondition >= 0 )
    {
      *(&cevaluator._dwNlsFlags + 1) = 1;
      if ( ptb[0] == TRIBIT_UNDEFINED
        && (cevaluator._fEvalDeferredCondition || cevaluator._dwNlsFlags && LODWORD(cevaluator._ppropvarChunk)) )
      {
        DoesItemMatchCondition = CGrepConditionEvaluator::DoesContentMatchCondition(
                                   (CGrepConditionEvaluator *)&cevaluator._pps,
                                   ptb);
      }
      if ( DoesItemMatchCondition >= 0 )
      {
        if ( ptb[0] == TRIBIT_UNDEFINED )
        {
          DoesItemMatchCondition = CConditionEvaluator::FinalizeDeferredConditions((CConditionEvaluator *)&cevaluator._pps);
          if ( DoesItemMatchCondition >= 0 )
            CConditionEvaluator::DoesItemMatchCondition((CConditionEvaluator *)&cevaluator._pps, ptb);
        }
        LOBYTE(v5) = ptb[0] == TRIBIT_TRUE;
        *pfMatch = v5;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTraceId_Shell32_GrepDoesItemMatchCondition_Stop);
  CGrepConditionEvaluator::~CGrepConditionEvaluator((CGrepConditionEvaluator *)&cevaluator._pps);
  return (unsigned int)DoesItemMatchCondition;
}
