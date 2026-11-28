/*
 * XREFs of sub_1804BF5EC @ 0x1804BF5EC
 * Callers:
 *     sub_180159B34 @ 0x180159B34 (sub_180159B34.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804BF5EC(IAgileReference **a1, IUnknown **a2)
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
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625368, v4, &ppAgileReference);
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
