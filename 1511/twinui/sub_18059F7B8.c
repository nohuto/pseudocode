/*
 * XREFs of sub_18059F7B8 @ 0x18059F7B8
 * Callers:
 *     sub_18059FA70 @ 0x18059FA70 (sub_18059FA70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059F450 @ 0x18059F450 (sub_18059F450.c)
 *     sub_18059FA18 @ 0x18059FA18 (sub_18059FA18.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18059F7B8(__int64 a1)
{
  IUnknown *v2; // rdi
  IAgileReference **v3; // rsi
  IAgileReference *v4; // r14
  HRESULT AgileReference; // ebp
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0LL;
  sub_18059FA18(&v9);
  **(_DWORD **)(a1 + 16) = sub_18059F450(&v9);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    if ( v9 )
      v2 = v9 + 4;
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
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180626C78, v2, &ppAgileReference);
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
  return sub_18059FA18(&v9);
}
