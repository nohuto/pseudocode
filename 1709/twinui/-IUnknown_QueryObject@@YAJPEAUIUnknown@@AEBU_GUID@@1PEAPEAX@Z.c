/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1801B4BB0
 * Callers:
 *     _lambda_3c6f5ef2690709abbf66e2da7111220f_::operator() @ 0x1801B3328 (_lambda_3c6f5ef2690709abbf66e2da7111220f_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryObject(IUnknown *punk, const _GUID *ppv, IObjectProvider *a3, void **guidObject)
{
  int v5; // ebx
  IObjectProvider *pop; // [rsp+50h] [rbp+18h] BYREF

  pop = a3;
  *guidObject = 0LL;
  v5 = -2147467262;
  if ( punk )
  {
    v5 = punk->QueryInterface(punk, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, (void **)&pop);
    if ( v5 >= 0 )
    {
      v5 = pop->QueryObject(
             pop,
             &GUID_c3be0d61_c82a_4abe_bf10_330f84a45c82,
             &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
             guidObject);
      pop->Release(pop);
    }
  }
  return (unsigned int)v5;
}
