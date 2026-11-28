/*
 * XREFs of sub_1800B0A40 @ 0x1800B0A40
 * Callers:
 *     sub_1800B0A30 @ 0x1800B0A30 (sub_1800B0A30.c)
 * Callees:
 *     sub_1800B0814 @ 0x1800B0814 (sub_1800B0814.c)
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800B0A40(__int64 a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  IAgileReference **v4; // rsi
  IAgileReference *v5; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v7; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+10h] BYREF

  pUnk = 0LL;
  v2 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v3 = **(__int64 ***)a1;
  sub_1800B0904((volatile signed __int64 **)&pUnk);
  **(_DWORD **)(a1 + 16) = sub_1800B0814((__int64 *)&pUnk, v3, v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v4 = *(IAgileReference ***)(a1 + 8);
    v5 = *v4;
    if ( *v4 )
    {
      *v4 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, pUnk, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = *v4;
        *v4 = ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      }
    }
    **(_DWORD **)(a1 + 16) = AgileReference;
  }
  return sub_1800B0904((volatile signed __int64 **)&pUnk);
}
