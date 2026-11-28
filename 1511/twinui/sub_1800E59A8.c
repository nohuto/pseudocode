/*
 * XREFs of sub_1800E59A8 @ 0x1800E59A8
 * Callers:
 *     sub_1800CF1C4 @ 0x1800CF1C4 (sub_1800CF1C4.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180136C90 @ 0x180136C90 (sub_180136C90.c)
 *     sub_18013F674 @ 0x18013F674 (sub_18013F674.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800E59A8(__int64 a1)
{
  int v2; // eax
  HRESULT AgileReference; // edi
  __int64 v4; // rdi
  IAgileReference *v5; // rsi
  int v7; // r9d
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp+10h] BYREF
  IUnknown *pUnk; // [rsp+50h] [rbp+18h] BYREF

  pUnk = 0LL;
  sub_18013F674(&pUnk);
  v2 = sub_180136C90(&pUnk);
  AgileReference = v2;
  if ( v2 < 0 )
  {
    v7 = v2;
    v8 = 14;
LABEL_14:
    sub_1800E45D0((int)retaddr, v8, (int)"shell\\lib\\creationthreaddispatcher\\creationthreaddispatcher.cpp", v7);
    goto LABEL_10;
  }
  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  AgileReference = 0;
  if ( pUnk )
  {
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805F6838, pUnk, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v5 = ppAgileReference;
    }
    else
    {
      v5 = *(IAgileReference **)(a1 + 32);
      *(_QWORD *)(a1 + 32) = ppAgileReference;
    }
    if ( v5 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v5->Release)(v5);
    }
    if ( AgileReference < 0 )
    {
      v7 = AgileReference;
      v8 = 15;
      goto LABEL_14;
    }
  }
LABEL_10:
  sub_18013F674(&pUnk);
  return (unsigned int)AgileReference;
}
