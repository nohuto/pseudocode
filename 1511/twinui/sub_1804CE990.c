/*
 * XREFs of sub_1804CE990 @ 0x1804CE990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B3948 @ 0x1800B3948 (sub_1800B3948.c)
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1804CE990(RTL_SRWLOCK *a1, _QWORD *a2)
{
  IAgileReference **v4; // r14
  HSTRING v5; // rbx
  int ActivationFactory; // edi
  __int64 v7; // rsi
  IAgileReference *v8; // rdi
  IUnknown *v9; // rsi
  IAgileReference *v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF

  *a2 = 0LL;
  sub_1800D466C(a1 + 3, &v15);
  v4 = (IAgileReference **)&a1[8];
  if ( a1[8].Ptr )
    goto LABEL_14;
  v12 = 0LL;
  v5 = *sub_1800B3948(&string, L"Windows.Media.Streaming.Internal.TokenBasicDevice");
  sub_180008184(&v12);
  ActivationFactory = RoGetActivationFactory(v5, &unk_1806253D0, &v12);
  if ( ActivationFactory >= 0 )
  {
    pUnk = 0LL;
    v7 = v12;
    sub_180008184((__int64 *)&pUnk);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          a1[5].Ptr,
                          &pUnk);
    if ( ActivationFactory >= 0 )
    {
      v8 = *v4;
      v9 = pUnk;
      if ( *v4 )
      {
        *v4 = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
      ActivationFactory = 0;
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ActivationFactory = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1806253C0, v9, &ppAgileReference);
        if ( ActivationFactory < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = *v4;
          *v4 = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
    }
    sub_180008184((__int64 *)&pUnk);
  }
  sub_180008184(&v12);
  if ( ActivationFactory >= 0 )
LABEL_14:
    ActivationFactory = sub_1800D330C(&a1[8].Ptr, (__int64)&stru_1806253C0, a2);
  sub_180133920(&v15);
  return (unsigned int)ActivationFactory;
}
