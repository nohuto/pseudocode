/*
 * XREFs of sub_180226B60 @ 0x180226B60
 * Callers:
 *     sub_180228200 @ 0x180228200 (sub_180228200.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180225BA4 @ 0x180225BA4 (sub_180225BA4.c)
 *     sub_180227814 @ 0x180227814 (sub_180227814.c)
 */

__int64 __fastcall sub_180226B60(__int64 a1)
{
  __int64 *v1; // rax
  __int64 *v3; // rbx
  __int64 v4; // rdi
  IUnknown *v5; // rdi
  IAgileReference **v6; // rsi
  IAgileReference *v7; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v9; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(__int64 **)a1;
  v12 = 0LL;
  v3 = (__int64 *)v1[1];
  v4 = *v1;
  sub_180227814(&v12);
  **(_DWORD **)(a1 + 16) = sub_180225BA4((__int64 *)&v12, v4, v3);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v12 )
      v5 = v12 + 15;
    else
      v5 = 0LL;
    v6 = *(IAgileReference ***)(a1 + 8);
    v7 = *v6;
    if ( *v6 )
    {
      *v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, v5, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v9 = ppAgileReference;
      }
      else
      {
        v9 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v9->Release)(v9);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return sub_180227814(&v12);
}
