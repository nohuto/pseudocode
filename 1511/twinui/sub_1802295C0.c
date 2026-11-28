/*
 * XREFs of sub_1802295C0 @ 0x1802295C0
 * Callers:
 *     sub_180227970 @ 0x180227970 (sub_180227970.c)
 *     sub_180227D10 @ 0x180227D10 (sub_180227D10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_1802295C0(__int64 a1, __int64 a2)
{
  HRESULT AgileReference; // edi
  IUnknown *v5; // rsi
  IAgileReference **v6; // r14
  __int64 v7; // rdi
  IAgileReference *v8; // rsi
  __int64 v9; // r15
  IUnknown *pUnk; // [rsp+68h] [rbp+10h] BYREF
  IAgileReference *ppAgileReference; // [rsp+70h] [rbp+18h] BYREF

  pUnk = 0LL;
  sub_180008184((__int64 *)&pUnk);
  AgileReference = (*(__int64 (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)a2 + 88LL))(a2, &pUnk);
  if ( AgileReference >= 0 )
  {
    v5 = pUnk;
    v6 = (IAgileReference **)(a1 + 184);
    v7 = *(_QWORD *)(a1 + 184);
    if ( v7 )
    {
      *v6 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180620110, v5, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v8 = ppAgileReference;
      }
      else
      {
        v8 = *v6;
        *v6 = ppAgileReference;
      }
      if ( v8 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
    }
    if ( AgileReference >= 0 )
    {
      if ( a1 )
        v9 = a1 + 96;
      else
        v9 = 0LL;
      AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int64, __int64))pUnk->__vftable[2].AddRef)(
                         pUnk,
                         v9,
                         a1 + 192);
      if ( AgileReference < 0 )
        sub_180008184((__int64 *)(a1 + 184));
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 188) & 1) != 0
        && *((_BYTE *)RequestContext + 185) >= 4u )
      {
        sub_180229F70(*((_QWORD *)RequestContext + 22), 26LL, &MessageGuid, a1, AgileReference);
      }
    }
  }
  sub_180008184((__int64 *)&pUnk);
  return (unsigned int)AgileReference;
}
