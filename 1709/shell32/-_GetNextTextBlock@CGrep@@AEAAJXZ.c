/*
 * XREFs of ?_GetNextTextBlock@CGrep@@AEAAJXZ @ 0x1801E7CE8
 * Callers:
 *     ?GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z @ 0x1801E3918 (-GrepText@CGrep@@QEAAJAEBUtagSTAT_CHUNK@@PEAVCConditionEvaluator@@PEAW4TRIBIT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z @ 0x1801E5814 (-QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z.c)
 *     ?_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ @ 0x1801E7498 (-_EnsureChunkBufferCapacity@CGrep@@AEAAJXZ.c)
 *     ?_InitializeTextMatchBuffer@CGrep@@AEAAXXZ @ 0x1801E8018 (-_InitializeTextMatchBuffer@CGrep@@AEAAXXZ.c)
 */

__int64 __fastcall CGrep::_GetNextTextBlock(struct IQueryContinue **this)
{
  signed int ShouldContinue; // r11d
  struct IQueryContinue *v3; // rax
  struct IQueryContinue *v4; // rcx
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  struct IQueryContinue *v8; // rax
  unsigned int v10; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = QueryShouldContinue(this[1]);
  if ( ShouldContinue >= 0 )
  {
    ShouldContinue = CGrep::_EnsureChunkBufferCapacity((CGrep *)this);
    if ( ShouldContinue >= 0 )
    {
      v3 = this[19];
      v4 = this[27];
      if ( v3 < v4 )
        v4 = this[19];
      this[26] = v4;
      v5 = (char *)this[20] - (char *)v3;
      v6 = 2LL * (_QWORD)this[29];
      this[30] = (struct IQueryContinue *)v5;
      this[28] = (struct IQueryContinue *)((char *)this[28] + v6);
      v7 = -1;
      if ( v5 <= 0xFFFFFFFF )
        v7 = v5;
      v10 = v7;
      ShouldContinue = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v5 <= 0xFFFFFFFF )
      {
        ShouldContinue = ((__int64 (__fastcall *)(struct IQueryContinue *, unsigned int *, struct IQueryContinue *))(*this)->lpVtbl[1].AddRef)(
                           *this,
                           &v10,
                           this[28]);
        if ( ShouldContinue >= 0 )
        {
          v8 = (struct IQueryContinue *)v10;
          this[19] = (struct IQueryContinue *)((char *)this[19] + v10);
          this[29] = v8;
          CGrep::_InitializeTextMatchBuffer((CGrep *)this);
        }
      }
    }
  }
  return (unsigned int)ShouldContinue;
}
