/*
 * XREFs of sub_180412348 @ 0x180412348
 * Callers:
 *     sub_180409294 @ 0x180409294 (sub_180409294.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180408994 @ 0x180408994 (sub_180408994.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180412348(IAgileReference *a1, IAgileReference_vtbl *a2)
{
  IAgileReference *v3; // r15
  int AgileReference; // edi
  IUnknown *v5; // r14
  IAgileReference_vtbl *v6; // rdi
  IAgileReference *v7; // r14
  IAgileReference *ppAgileReference; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+68h] [rbp+38h] BYREF
  IAgileReference *v11; // [rsp+70h] [rbp+40h] BYREF

  a1[26].__vftable = a2;
  pUnk = 0LL;
  v3 = a1 + 1;
  ppAgileReference = a1 + 1;
  v11 = a1 + 29;
  sub_180008184((__int64 *)&pUnk);
  AgileReference = sub_180408994(&pUnk, (__int64 *)&v11, (__int64 *)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    v5 = pUnk;
    v6 = a1[34].__vftable;
    if ( v6 )
    {
      a1[34].__vftable = 0LL;
      (*((void (__fastcall **)(IAgileReference_vtbl *))v6->QueryInterface + 2))(v6);
    }
    AgileReference = 0;
    if ( v5 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180623018, v5, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = (IAgileReference *)a1[34].__vftable;
        a1[34].__vftable = (IAgileReference_vtbl *)ppAgileReference;
      }
      if ( v7 )
      {
        ppAgileReference = 0LL;
        ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
      }
    }
  }
  sub_180008184((__int64 *)&pUnk);
  if ( AgileReference >= 0 )
    return ((unsigned int (__fastcall *)(IAgileReference *))v3->__vftable[3].AddRef)(v3);
  return (unsigned int)AgileReference;
}
