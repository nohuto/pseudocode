/*
 * XREFs of ?VerifyOperation@CAppLayoutOperation@@UEAAJXZ @ 0x180056430
 * Callers:
 *     ?ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z @ 0x1800589A4 (-ApplyLayoutOperationHelper@TabletModePositioner@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?VerifyLayout@CAppLayout@@UEAAJXZ @ 0x180055160 (-VerifyLayout@CAppLayout@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppLayoutOperation::VerifyOperation(CAppLayoutOperation *this)
{
  CAppLayout *v2; // rcx
  __int64 (*v3)(void); // rax
  __int64 result; // rax
  CAppLayout *v5; // rcx
  __int64 (*v6)(void); // rax

  v2 = (CAppLayout *)*((_QWORD *)this + 2);
  if ( !v2 || !*((_QWORD *)this + 3) )
    return 2147647529LL;
  v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 192LL);
  if ( (char *)v3 == (char *)CAppLayout::VerifyLayout )
    result = CAppLayout::VerifyLayout(v2);
  else
    result = v3();
  if ( (int)result >= 0 )
  {
    v5 = (CAppLayout *)*((_QWORD *)this + 3);
    v6 = *(__int64 (**)(void))(*(_QWORD *)v5 + 192LL);
    if ( (char *)v6 == (char *)CAppLayout::VerifyLayout )
      return CAppLayout::VerifyLayout(v5);
    else
      return v6();
  }
  return result;
}
