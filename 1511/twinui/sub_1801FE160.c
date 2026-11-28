/*
 * XREFs of sub_1801FE160 @ 0x1801FE160
 * Callers:
 *     sub_1801FE150 @ 0x1801FE150 (sub_1801FE150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801FE160(__int64 a1, IUnknown *a2)
{
  HRESULT AgileReference; // edi
  __int64 v5; // rdi
  __int64 v6; // rdi
  IUnknown *v7; // r14
  IAgileReference *v8; // r14
  __int64 v9; // rdi
  IAgileReference *v10; // r14
  IAgileReference *ppAgileReference; // [rsp+58h] [rbp+38h] BYREF
  IUnknown *pUnk; // [rsp+60h] [rbp+40h] BYREF
  __int64 v14; // [rsp+68h] [rbp+48h] BYREF

  v14 = 0LL;
  sub_180008184(&v14);
  AgileReference = ((__int64 (__fastcall *)(IUnknown *, __int128 *, __int64 *))a2->QueryInterface)(
                     a2,
                     &xmmword_1806A9108,
                     &v14);
  if ( AgileReference >= 0 )
  {
    pUnk = 0LL;
    v5 = v14;
    sub_180008184((__int64 *)&pUnk);
    AgileReference = (*(__int64 (__fastcall **)(__int64, const IID *, const IID *, IUnknown **))(*(_QWORD *)v5 + 24LL))(
                       v5,
                       &stru_18061F1E0,
                       &stru_18061F8B0,
                       &pUnk);
    if ( AgileReference >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      v7 = pUnk;
      if ( v6 )
      {
        *(_QWORD *)(a1 + 8) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      AgileReference = 0;
      if ( v7 )
      {
        ppAgileReference = 0LL;
        AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F8B0, v7, &ppAgileReference);
        if ( AgileReference < 0 )
        {
          v8 = ppAgileReference;
        }
        else
        {
          v8 = *(IAgileReference **)(a1 + 8);
          *(_QWORD *)(a1 + 8) = ppAgileReference;
        }
        if ( v8 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
        }
      }
    }
    sub_180008184((__int64 *)&pUnk);
    if ( AgileReference >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 16);
      if ( v9 )
      {
        *(_QWORD *)(a1 + 16) = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_18061F4A0, a2, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v10 = ppAgileReference;
      }
      else
      {
        v10 = *(IAgileReference **)(a1 + 16);
        *(_QWORD *)(a1 + 16) = ppAgileReference;
      }
      if ( v10 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
      }
    }
  }
  sub_180008184(&v14);
  return (unsigned int)AgileReference;
}
