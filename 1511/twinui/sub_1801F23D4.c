/*
 * XREFs of sub_1801F23D4 @ 0x1801F23D4
 * Callers:
 *     sub_180021D94 @ 0x180021D94 (sub_180021D94.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18013F1DC @ 0x18013F1DC (sub_18013F1DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F14B4 @ 0x1801F14B4 (sub_1801F14B4.c)
 *     sub_1801F152C @ 0x1801F152C (sub_1801F152C.c)
 *     sub_1801F16AC @ 0x1801F16AC (sub_1801F16AC.c)
 */

__int64 __fastcall sub_1801F23D4(IUnknown *pUnk, IAgileReference *a2, char a3, char a4)
{
  int AgileReference; // esi
  IAgileReference *v7; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  IAgileReference *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13[4]; // [rsp+40h] [rbp-20h] BYREF
  IAgileReference *ppAgileReference; // [rsp+90h] [rbp+30h] BYREF
  char v15; // [rsp+A0h] [rbp+40h] BYREF
  char v16; // [rsp+A8h] [rbp+48h] BYREF

  v16 = a4;
  v15 = a3;
  v11 = 0LL;
  sub_180008184(&v11);
  AgileReference = sub_18013F1DC((IUnknown *)pUnk[1].__vftable, (__int64)a2, &v11);
  if ( AgileReference >= 0 )
  {
    v12 = 0LL;
    ppAgileReference = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &iid, pUnk, &ppAgileReference);
    if ( AgileReference < 0 )
    {
      v7 = ppAgileReference;
    }
    else
    {
      v7 = 0LL;
      v12 = ppAgileReference;
    }
    if ( v7 )
    {
      ppAgileReference = 0LL;
      ((void (__fastcall *)(IAgileReference *))v7->Release)(v7);
    }
    if ( AgileReference >= 0 )
    {
      ppAgileReference = a2;
      sub_180007414(&ppAgileReference);
      v8 = sub_1801F152C((__int64)v13, (__int64 *)&v12, &v11, &ppAgileReference, &v15, &v16);
      AgileReference = sub_1801F14B4(v9, v8);
      sub_1801F16AC(v13);
      sub_1800CA7D0((__int64 *)&ppAgileReference);
    }
    sub_180008184((__int64 *)&v12);
  }
  sub_180008184(&v11);
  return (unsigned int)AgileReference;
}
