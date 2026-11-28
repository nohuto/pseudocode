/*
 * XREFs of ?DoesContentMatchCondition@CGrepConditionEvaluator@@QEAAJPEAW4TRIBIT@@@Z @ 0x18037EA7C
 * Callers:
 *     ?GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z @ 0x180381550 (-GrepDoesItemMatchCondition@@YAJPEBUtagCONDITIONEVALINFO@@PEAHPEAUtagCONDITIONEVALPROPS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008960C (TemplateEventDescriptor.c)
 *     DPA_GetPtr @ 0x1800CD660 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z @ 0x18037C3B8 (--0CGrep@@QEAA@PEAUIFilter@@PEAUIQueryContinue@@@Z.c)
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18037EFA4 (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1803816F0 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 *     ?_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ @ 0x1803872B8 (-_GetNextChunk@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     ?_InitFilter@CGrepConditionEvaluator@@AEAAJXZ @ 0x18038779C (-_InitFilter@CGrepConditionEvaluator@@AEAAJXZ.c)
 *     GetEvalStateEx @ 0x1803892AC (GetEvalStateEx.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1804ABFBC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGrepConditionEvaluator::DoesContentMatchCondition(CGrepConditionEvaluator *this, TRIBIT *ptb)
{
  HRESULT inited; // ebx
  IQueryContinue *pqc; // rcx
  int i; // esi
  _DPA *m_hdpa; // rax
  ICondition *Ptr; // r14
  IPropertyStore *pps; // [rsp+28h] [rbp-E0h] BYREF
  void *ppv[10]; // [rsp+30h] [rbp-D8h] BYREF
  CGrep grep; // [rsp+80h] [rbp-88h] BYREF

  ppv[1] = (void *)-2LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Start);
  *ptb = TRIBIT_UNDEFINED;
  inited = CGrepConditionEvaluator::_InitFilter(this);
  if ( !inited )
  {
    inited = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
    if ( inited >= 0 )
    {
      IUnknown_Set(&this->_pps, (IUnknown *)ppv[0]);
      LODWORD(pps) = 0;
      CGrep::CGrep((CGrep *)&grep._pqc, this->_pFilter, this->_pqc);
LABEL_25:
      if ( !inited )
      {
        while ( (_DWORD)pps != 1 )
        {
          pqc = this->_pqc;
          if ( pqc )
            inited = pqc->QueryContinue(pqc);
          if ( inited )
            break;
          inited = CGrepConditionEvaluator::_GetNextChunk(this);
          if ( inited )
            break;
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&this->_chunk.idChunk, 8)) & 1) != 0 )
          {
            inited = CGrep::GrepText((CGrep *)&grep._pqc, &this->_chunk, this, (TRIBIT *)&pps);
            goto LABEL_25;
          }
          if ( (_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)&this->_chunk.idChunk, 8)) & 2) != 0 )
          {
            for ( i = 0; ; ++i )
            {
              m_hdpa = this->_dpaDeferredConditions.m_hdpa;
              if ( m_hdpa )
                LODWORD(m_hdpa) = m_hdpa->cp;
              if ( i >= (int)m_hdpa || inited < 0 || (_DWORD)pps == 1 )
                break;
              Ptr = (ICondition *)g_pfn_DPA_GetPtr(this->_dpaDeferredConditions.m_hdpa, i);
              inited = GetEvalStateEx(Ptr, L"ES", (TRIBIT *)&pps + 1);
              if ( inited >= 0 && !HIDWORD(pps) )
                inited = CGrepConditionEvaluator::EvalValueChunk(this, Ptr, (TRIBIT *)&pps);
            }
            PropVariantClear(this->_ppropvarChunk);
            CoTaskMemFree(this->_ppropvarChunk);
            this->_ppropvarChunk = 0LL;
            goto LABEL_25;
          }
        }
      }
      *ptb = (int)pps;
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
      grep._pqc->Release(grep._pqc);
      SafeRelease<IShellItemArray>((IQueryAssociations **)&grep._fFormat);
      LocalFree((HLOCAL)grep._cchChunkBufferLength);
      LocalFree((HLOCAL)grep._cchPreviousChunkBufferLength);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits[0] & 0x80000) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &ShellTraceId_Shell32_CGrepConditionEvaluator_DoesContentMatchCondition_Stop);
  return (unsigned int)inited;
}
