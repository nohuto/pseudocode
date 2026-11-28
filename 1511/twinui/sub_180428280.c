/*
 * XREFs of sub_180428280 @ 0x180428280
 * Callers:
 *     sub_180425C30 @ 0x180425C30 (sub_180425C30.c)
 * Callees:
 *     sub_18004DCE8 @ 0x18004DCE8 (sub_18004DCE8.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180427180 @ 0x180427180 (sub_180427180.c)
 *     sub_180427EBC @ 0x180427EBC (sub_180427EBC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180428280(IShellFolder *a1, const ITEMIDLIST *a2, __int64 a3, const IID *a4, void **ppv)
{
  void **v9; // rsi
  __int64 v10; // rdx
  int v11; // ebx
  void *v13[2]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-10h] BYREF

  v13[1] = (void *)-2LL;
  v9 = ppv;
  *ppv = 0LL;
  ppv = 0LL;
  sub_1800CA7D0((__int64 *)&ppv);
  v11 = sub_180427180((__int64)a2, v10, &ppv);
  if ( v11 >= 0 )
  {
    if ( (unsigned int)sub_18004DCE8(a3, (__int64)L"BindToLocalStream") )
    {
      v13[0] = 0LL;
      sub_1800CA7D0((__int64 *)v13);
      v11 = sub_180427EBC(a1, a2, a3, 0, (IID *)&stru_1805F6738, v13);
      if ( v11 >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)ppv;
        prgpunkStores[1] = (IUnknown *)v13[0];
        v11 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, v9);
      }
      sub_1800CA7D0((__int64 *)v13);
    }
    else
    {
      v11 = (*(__int64 (__fastcall **)(void **, const IID *, void **))*ppv)(ppv, a4, v9);
    }
  }
  sub_1800CA7D0((__int64 *)&ppv);
  return (unsigned int)v11;
}
