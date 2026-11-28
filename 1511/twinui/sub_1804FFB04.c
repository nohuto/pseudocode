/*
 * XREFs of sub_1804FFB04 @ 0x1804FFB04
 * Callers:
 *     sub_1804FE334 @ 0x1804FE334 (sub_1804FE334.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804FE144 @ 0x1804FE144 (sub_1804FE144.c)
 */

__int64 __fastcall sub_1804FFB04(IAgileReference *a1, IAgileReference_vtbl *a2)
{
  IAgileReference *v2; // r15
  int AgileReference; // edi
  IAgileReference_vtbl *v5; // rdi
  IUnknown *v6; // r14
  IAgileReference *v7; // r14
  IAgileReference *ppAgileReference; // [rsp+50h] [rbp+30h] BYREF
  IUnknown *pUnk; // [rsp+58h] [rbp+38h] BYREF
  IAgileReference *v11; // [rsp+60h] [rbp+40h] BYREF

  pUnk = 0LL;
  v2 = a1 + 1;
  a1[26].__vftable = a2;
  ppAgileReference = a1 + 1;
  v11 = a1 + 29;
  sub_180008184((__int64 *)&pUnk);
  AgileReference = sub_1804FE144(&pUnk, (__int64 *)&v11, (__int64 *)&ppAgileReference);
  if ( AgileReference >= 0 )
  {
    v5 = a1[41].__vftable;
    v6 = pUnk;
    if ( v5 )
    {
      a1[41].__vftable = 0LL;
      (*((void (__fastcall **)(IAgileReference_vtbl *))v5->QueryInterface + 2))(v5);
    }
    AgileReference = 0;
    if ( v6 )
    {
      ppAgileReference = 0LL;
      AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &stru_180625C38, v6, &ppAgileReference);
      if ( AgileReference < 0 )
      {
        v7 = ppAgileReference;
      }
      else
      {
        v7 = (IAgileReference *)a1[41].__vftable;
        a1[41].__vftable = (IAgileReference_vtbl *)ppAgileReference;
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
    return ((unsigned int (__fastcall *)(IAgileReference *))v2->__vftable[3].AddRef)(v2);
  return (unsigned int)AgileReference;
}
