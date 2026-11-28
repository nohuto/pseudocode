/*
 * XREFs of sub_1801EC798 @ 0x1801EC798
 * Callers:
 *     sub_1801ED3C0 @ 0x1801ED3C0 (sub_1801ED3C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EC254 @ 0x1801EC254 (sub_1801EC254.c)
 */

__int64 __fastcall sub_1801EC798(__int64 a1)
{
  __int64 **v1; // rax
  __int64 *v3; // rbx
  IUnknown *v4; // rdi
  IAgileReference **v5; // rsi
  IAgileReference *v6; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v8; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v11; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(__int64 ***)a1;
  v11 = 0LL;
  v3 = *v1;
  sub_180008184((__int64 *)&v11);
  **(_DWORD **)(a1 + 16) = sub_1801EC254((__int64 *)&v11, v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v11 )
      v4 = v11 + 8;
    else
      v4 = 0LL;
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
    AgileReference = 0;
    if ( v4 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, v4, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v5;
        *v5 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return sub_180008184((__int64 *)&v11);
}
