/*
 * XREFs of sub_1800D339C @ 0x1800D339C
 * Callers:
 *     sub_1800D30D8 @ 0x1800D30D8 (sub_1800D30D8.c)
 *     sub_1804D3000 @ 0x1804D3000 (sub_1804D3000.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D339C(IAgileReference **a1, IUnknown **a2)
{
  IAgileReference *v2; // rdi
  IUnknown *v4; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a2;
  if ( *a1 )
  {
    *a1 = 0LL;
    ((void (__fastcall *)(IAgileReference *))v2->Release)(v2);
  }
  AgileReference = 0;
  if ( v4 )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, v4, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v6 = ppAgileReference;
    }
    else
    {
      v6 = *a1;
      *a1 = ppAgileReference;
    }
    if ( v6 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
  }
  return (unsigned int)AgileReference;
}
