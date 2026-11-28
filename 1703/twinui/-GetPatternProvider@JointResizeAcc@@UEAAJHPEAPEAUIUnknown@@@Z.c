/*
 * XREFs of ?GetPatternProvider@JointResizeAcc@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1802D6280
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResizeAcc::GetPatternProvider(JointResizeAcc *this, int patternId, IUnknown **retVal)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  if ( patternId != 10030 )
  {
    v3 = -2147220988;
    v4 = 97;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v4, "shell\\twinui\\jointresize\\lib\\jointresizeacc.cpp", v3);
    return (unsigned int)v3;
  }
  v3 = ((__int64 (__fastcall *)(JointResizeAcc *, GUID *))this->QueryInterface)(
         this,
         &GUID_00000000_0000_0000_c000_000000000046);
  if ( v3 < 0 )
  {
    v4 = 98;
    goto LABEL_5;
  }
  return (unsigned int)v3;
}
