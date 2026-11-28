/*
 * XREFs of sub_180228220 @ 0x180228220
 * Callers:
 *     sub_180225A20 @ 0x180225A20 (sub_180225A20.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180228220(__int64 a1, LARGE_INTEGER a2, LARGE_INTEGER a3, LARGE_INTEGER a4)
{
  HRESULT inited; // edi
  __int64 v9; // rdi
  IUnknown *v10; // rsi
  IAgileReference *v11; // rsi
  IUnknown *pUnk; // [rsp+20h] [rbp-30h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT ppropvar; // [rsp+30h] [rbp-20h] BYREF

  pUnk = 0LL;
  sub_1800CA7D0((__int64 *)&pUnk);
  inited = PROPSYS_437(&stru_1805F6738, &pUnk);
  if ( inited >= 0 )
  {
    ppropvar.hVal = a2;
    ppropvar.vt = 31;
    inited = ((__int64 (__fastcall *)(IUnknown *, const PROPERTYKEY *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
               pUnk,
               &stru_1805F66C0,
               &ppropvar);
    if ( inited >= 0 )
    {
      ppropvar.vt = 0;
      inited = InitPropVariantFromGUIDAsString(&guid, &ppropvar);
      if ( inited >= 0 )
        inited = ((__int64 (__fastcall *)(IUnknown *, void *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                   pUnk,
                   &unk_1806A60D0,
                   &ppropvar);
      PropVariantClear(&ppropvar);
      if ( inited >= 0 )
      {
        ppropvar.vt = 31;
        ppropvar.hVal = a3;
        inited = ((__int64 (__fastcall *)(IUnknown *, __int128 *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                   pUnk,
                   &xmmword_18063D1C8,
                   &ppropvar);
        if ( inited >= 0 )
        {
          if ( a4.QuadPart )
          {
            ppropvar.vt = 66;
            ppropvar.hVal = a4;
            inited = ((__int64 (__fastcall *)(IUnknown *, __int128 *, PROPVARIANT *))pUnk->__vftable[2].QueryInterface)(
                       pUnk,
                       &xmmword_1806A66A8,
                       &ppropvar);
          }
          if ( inited >= 0 )
          {
            v9 = *(_QWORD *)(a1 + 56);
            v10 = pUnk;
            if ( v9 )
            {
              *(_QWORD *)(a1 + 56) = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
            }
            inited = 0;
            if ( v10 )
            {
              ppAgileReference = 0LL;
              inited = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_1805F6738, v10, &ppAgileReference);
              if ( inited < 0 )
              {
                v11 = ppAgileReference;
              }
              else
              {
                v11 = *(IAgileReference **)(a1 + 56);
                *(_QWORD *)(a1 + 56) = ppAgileReference;
              }
              if ( v11 )
              {
                ppAgileReference = 0LL;
                ((void (__fastcall *)(IAgileReference *))v11->Release)(v11);
              }
            }
          }
        }
      }
    }
  }
  sub_1800CA7D0((__int64 *)&pUnk);
  return (unsigned int)inited;
}
