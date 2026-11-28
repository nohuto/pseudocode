/*
 * XREFs of sub_18059CE34 @ 0x18059CE34
 * Callers:
 *     sub_1802663CC @ 0x1802663CC (sub_1802663CC.c)
 * Callees:
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18059CE34(__int64 a1, __int64 a2, IUnknown *a3)
{
  HRESULT AgileReference; // ebp
  __int64 v7; // rsi
  IAgileReference *v8; // rsi
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+18h] BYREF

  AgileReference = 0;
  if ( !a3 )
    goto LABEL_10;
  v7 = *(_QWORD *)(a1 + 144);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 144) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  ppAgileReference = 0LL;
  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F3D8, a3, &ppAgileReference);
  if ( AgileReference < 0 )
  {
    v8 = ppAgileReference;
  }
  else
  {
    v8 = *(IAgileReference **)(a1 + 144);
    *(_QWORD *)(a1 + 144) = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
  }
  if ( AgileReference >= 0 )
LABEL_10:
    sub_1800CE5C0((__int64 *)(a1 + 152), a2);
  return (unsigned int)AgileReference;
}
