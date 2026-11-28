/*
 * XREFs of sub_1803D6210 @ 0x1803D6210
 * Callers:
 *     sub_1803D90D0 @ 0x1803D90D0 (sub_1803D90D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803D3DEC @ 0x1803D3DEC (sub_1803D3DEC.c)
 *     sub_1803D82D8 @ 0x1803D82D8 (sub_1803D82D8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D6210(__int64 a1)
{
  int *v2; // rbx
  int *v3; // rdi
  _QWORD *v4; // rsi
  IAgileReference **v5; // rsi
  IAgileReference *v6; // rdi
  HRESULT AgileReference; // ebp
  IAgileReference *v8; // rdi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+10h] BYREF

  pUnk = 0LL;
  v2 = *(int **)(*(_QWORD *)a1 + 16LL);
  v3 = *(int **)(*(_QWORD *)a1 + 8LL);
  v4 = **(_QWORD ***)a1;
  sub_1803D82D8(&pUnk);
  **(_DWORD **)(a1 + 16) = sub_1803D3DEC((__int64 *)&pUnk, v4, v3, v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v5 = *(IAgileReference ***)(a1 + 8);
    v6 = *v5;
    if ( *v5 )
    {
      *v5 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v6->Release)(v6);
    }
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180622590, pUnk, &ppAgileReference);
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
  return sub_1803D82D8(&pUnk);
}
