/*
 * XREFs of sub_18051C058 @ 0x18051C058
 * Callers:
 *     sub_18051C3F0 @ 0x18051C3F0 (sub_18051C3F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051BCD4 @ 0x18051BCD4 (sub_18051BCD4.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

__int64 __fastcall sub_18051C058(__int64 a1)
{
  IUnknown *v2; // rdi
  IAgileReference **v3; // rsi
  IAgileReference *v4; // r14
  HRESULT AgileReference; // r14d
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  **(_DWORD **)(a1 + 16) = sub_18051BCD4((__int64 *)&v9);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v9 )
      v2 = v9 + 2;
    else
      v2 = 0LL;
    v3 = *(IAgileReference ***)(a1 + 8);
    v4 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
    AgileReference = 0;
    if ( v2 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625ED8, v2, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v6 = ppAgileReference;
      }
      else
      {
        v6 = *v3;
        *v3 = ppAgileReference;
      }
      if ( v6 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return sub_18051C38C(&v9);
}
