/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801EE734
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801EAB2C (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1801ED8AC (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1801EF28C (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(CGrep *this)
{
  __int64 v2; // rcx
  signed int v3; // r11d
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rax
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( v2 && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2) )
  {
    return (unsigned int)-2147023673;
  }
  else
  {
    v3 = CGrep::_EnsureChunkBufferCapacity(this);
    if ( v3 >= 0 )
    {
      v4 = *((_QWORD *)this + 19);
      v5 = *((_QWORD *)this + 27);
      if ( v4 < v5 )
        v5 = *((_QWORD *)this + 19);
      *((_QWORD *)this + 26) = v5;
      v6 = *((_QWORD *)this + 20) - v4;
      v7 = 2LL * *((_QWORD *)this + 29);
      *((_QWORD *)this + 30) = v6;
      *((_QWORD *)this + 28) += v7;
      v8 = -1;
      if ( v6 <= 0xFFFFFFFF )
        v8 = v6;
      v11 = v8;
      v3 = v6 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v6 <= 0xFFFFFFFF )
      {
        v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *, _QWORD))(**(_QWORD **)this + 40LL))(
               *(_QWORD *)this,
               &v11,
               *((_QWORD *)this + 28));
        if ( v3 >= 0 )
        {
          v9 = v11;
          *((_QWORD *)this + 19) += v11;
          *((_QWORD *)this + 29) = v9;
          CGrep::_InitializeTextMatchBuffer(this);
        }
      }
    }
  }
  return (unsigned int)v3;
}
