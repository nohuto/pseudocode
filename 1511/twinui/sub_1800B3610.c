/*
 * XREFs of sub_1800B3610 @ 0x1800B3610
 * Callers:
 *     sub_1800B3600 @ 0x1800B3600 (sub_1800B3600.c)
 * Callees:
 *     sub_1800B0904 @ 0x1800B0904 (sub_1800B0904.c)
 *     sub_1800B36CC @ 0x1800B36CC (sub_1800B36CC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B3610(__int64 a1)
{
  _QWORD *v1; // rax
  IAgileReference **v3; // rsi
  IAgileReference *v4; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v6; // rdi
  IAgileReference *ppAgileReference; // [rsp+40h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD **)a1;
  pUnk = 0LL;
  **(_DWORD **)(a1 + 16) = sub_1800B36CC(&pUnk, *v1, v1[1]);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v3 = *(IAgileReference ***)(a1 + 8);
    v4 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805EFC60, pUnk, &ppAgileReference);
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
  return sub_1800B0904((volatile signed __int64 **)&pUnk);
}
