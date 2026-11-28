/*
 * XREFs of sub_1804C3ADC @ 0x1804C3ADC
 * Callers:
 *     sub_1804C4AA8 @ 0x1804C4AA8 (sub_1804C4AA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C3E38 @ 0x1804C3E38 (sub_1804C3E38.c)
 */

__int64 __fastcall sub_1804C3ADC(IUnknown *pUnk, _QWORD *a2)
{
  IAgileReference **v4; // rax
  __int64 *v5; // rbx
  __int64 v6; // rsi
  HRESULT AgileReference; // esi
  IAgileReference **v8; // rdi
  IAgileReference *v9; // rcx
  IAgileReference *ppAgileReference; // [rsp+48h] [rbp+10h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  v4 = (IAgileReference **)sub_1804C3E38(&v12);
  v5 = 0LL;
  if ( &ppAgileReference != v4 )
  {
    v5 = (__int64 *)*v4;
    *v4 = 0LL;
  }
  v6 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v5 )
  {
    v8 = (IAgileReference **)(v5 + 5);
    sub_180008184(v5 + 5);
    AgileReference = 0;
    if ( pUnk )
    {
      ppAgileReference = 0LL;
      sub_180008184((__int64 *)&ppAgileReference);
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625430, pUnk, &ppAgileReference);
      if ( AgileReference >= 0 )
      {
        v9 = *v8;
        *v8 = ppAgileReference;
        ppAgileReference = v9;
      }
      sub_180008184((__int64 *)&ppAgileReference);
    }
    if ( AgileReference >= 0 )
      AgileReference = (*(__int64 (__fastcall **)(__int64 *, const IID *, _QWORD *))*v5)(v5, &stru_180625430, a2);
    (*(void (__fastcall **)(__int64 *))(*v5 + 16))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)AgileReference;
}
