/*
 * XREFs of ?get_FragmentRoot@CoverWindowAcc@@UEAAJPEAPEAUIRawElementProviderFragmentRoot@@@Z @ 0x1804733F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CoverWindowAcc::get_FragmentRoot(CoverWindowAcc *this, IRawElementProviderFragmentRoot **retVal)
{
  __int64 v3; // rcx
  HRESULT v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *retVal = 0LL;
  v3 = *(_QWORD *)&this->gap20;
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 64LL))(v3);
    if ( v4 < 0 )
    {
      v5 = 202;
LABEL_6:
      wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v4);
    }
  }
  else
  {
    v4 = (**(__int64 (__fastcall ***)(int *, GUID *, IRawElementProviderFragmentRoot **))&this[-1].m_boundingRect.right)(
           &this[-1].m_boundingRect.right,
           &GUID_620ce2a5_ab8f_40a9_86cb_de3c75599b58,
           retVal);
    if ( v4 < 0 )
    {
      v5 = 204;
      goto LABEL_6;
    }
  }
  return (unsigned int)v4;
}
