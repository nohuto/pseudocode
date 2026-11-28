/*
 * XREFs of ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x180381FF0
 * Callers:
 *     ?Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x1803821F0 (-Initialize@CGrepConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?Create@?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z @ 0x1801D5234 (-Create@-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAAHH@Z.c)
 *     ?GetSystemNormalization@@YAKXZ @ 0x180380DC0 (-GetSystemNormalization@@YAKXZ.c)
 *     GetEvalStateEx @ 0x1803892AC (GetEvalStateEx.c)
 */

HRESULT __fastcall CConditionEvaluator::Initialize(
        CConditionEvaluator *this,
        const tagCONDITIONEVALINFO *pci,
        int fWantMatchProps)
{
  ICondition *pc; // r9
  HRESULT result; // eax
  ICondition *v8; // rcx
  int v9; // edi
  int v10; // eax
  unsigned int v11; // ecx
  TRIBIT tbStartMenuCondition; // [rsp+48h] [rbp+10h] BYREF

  pc = pci->pc;
  if ( pc )
  {
    if ( pci->fConditionIsMutable )
    {
      IUnknown_Set(&this->_pc, pci->pc);
    }
    else
    {
      result = pc->Clone(pc, &this->_pc);
      if ( result < 0 )
        return result;
    }
  }
  IUnknown_Set(&this->_pps, pci->pps);
  IUnknown_Set(&this->_ppip, pci->ppip);
  IUnknown_Set(&this->_psi, pci->psi);
  v8 = this->_pc;
  this->_fFormat = pci->fFormat;
  this->_fForceFormat = pci->fForceFormat;
  if ( GetEvalStateEx(v8, L"StartMenuCondition", &tbStartMenuCondition) < 0
    || (v9 = 1, tbStartMenuCondition != TRIBIT_TRUE) )
  {
    v9 = 0;
  }
  v10 = ~(unsigned __int8)GetSystemNormalization() & 2 | 0x8030001;
  v11 = v10 & 0xF7FFFFFF;
  if ( !v9 )
    v11 = v10;
  this->_dwNlsFlags = v11;
  if ( !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(&this->_dpaDeferredConditions, 8)
    || !CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::Create(&this->_dpaDeferredFullTextConditions, 4) )
  {
    return -2147024882;
  }
  result = 0;
  if ( fWantMatchProps )
    return PSCreatePropertyChangeArray(
             0LL,
             0LL,
             0LL,
             0,
             &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e,
             (void **)&this->_pPropArray);
  return result;
}
