/*
 * XREFs of sub_180228428 @ 0x180228428
 * Callers:
 *     sub_180225AF0 @ 0x180225AF0 (sub_180225AF0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18048BEB0 @ 0x18048BEB0 (sub_18048BEB0.c)
 */

__int64 __fastcall sub_180228428(_QWORD *pv, IUnknown *pUnk)
{
  __int64 v4; // rcx
  HRESULT AgileReference; // edi
  __int64 v6; // rdi
  IUnknown *v7; // r14
  IAgileReference *v8; // r14
  __int64 v9; // rdi
  IAgileReference *v10; // r14
  PTP_TIMER ThreadpoolTimer; // rax
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  IUnknown *pUnka; // [rsp+60h] [rbp+40h] BYREF

  pv[9] = 0LL;
  pUnka = 0LL;
  sub_180008184((__int64 *)&pUnka);
  AgileReference = sub_18048BEB0(v4, &pUnka);
  if ( AgileReference >= 0 )
  {
    v6 = pv[19];
    v7 = pUnka;
    if ( v6 )
    {
      pv[19] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    AgileReference = 0;
    if ( v7 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18060B208, v7, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = (IAgileReference *)pv[19];
        pv[19] = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    if ( AgileReference >= 0 )
    {
      v9 = pv[26];
      if ( v9 )
      {
        pv[26] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      AgileReference = 0;
      if ( pUnk )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620110, pUnk, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = (IAgileReference *)pv[26];
          pv[26] = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
      if ( AgileReference >= 0 )
      {
        ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_180225530, pv, 0LL);
        pv[21] = ThreadpoolTimer;
        if ( ThreadpoolTimer )
          AgileReference = 0;
        else
          AgileReference = sub_1800B1F90();
      }
    }
  }
  sub_180008184((__int64 *)&pUnka);
  return (unsigned int)AgileReference;
}
