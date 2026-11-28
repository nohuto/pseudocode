/*
 * XREFs of ?GetPatternProvider@CoverWindowAcc@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x180439190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::GetPatternProvider(CoverWindowAcc *this, int patternId, IUnknown **retVal)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  if ( patternId != 10009 || this->m_parent.ptr_ )
    return 2147746308LL;
  v3 = ((__int64 (__fastcall *)(CoverWindowAcc *, GUID *))this->QueryInterface)(
         this,
         &GUID_00000000_0000_0000_c000_000000000046);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x86u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v3);
  return v4;
}
