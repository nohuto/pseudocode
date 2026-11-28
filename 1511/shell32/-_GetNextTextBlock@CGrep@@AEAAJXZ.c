/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x18051E754
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x18051E2CC (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     QueryShouldContinue @ 0x1804F36DC (QueryShouldContinue.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x18051E66C (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x18051E9D0 (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  int ShouldContinue; // r11d
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  ShouldContinue = QueryShouldContinue(*((_QWORD *)this + 1));
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity(this);
    if ( ShouldContinue >= 0 )
    {
      v3 = *((_QWORD *)this + 19);
      v4 = *((_QWORD *)this + 27);
      if ( v3 < v4 )
        v4 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 26) = v4;
      v5 = *((_QWORD *)this + 20) - v3;
      v6 = 2LL * *((_QWORD *)this + 29);
      *((_QWORD *)this + 30) = v5;
      *((_QWORD *)this + 28) += v6;
      v7 = *((_QWORD *)this + 28);
      if ( v5 > 0xFFFFFFFF )
      {
        return (unsigned int)-2147024362;
      }
      else
      {
        v8 = *(_QWORD *)this;
        v11 = v5;
        ShouldContinue = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64))(*(_QWORD *)v8 + 40LL))(
                           v8,
                           &v11,
                           v7);
        if ( ShouldContinue >= 0 )
        {
          v9 = v11;
          *((_QWORD *)this + 19) += v11;
          *((_QWORD *)this + 29) = v9;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)ShouldContinue;
}
