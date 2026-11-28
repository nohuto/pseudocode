/*
 * XREFs of sub_18005600C @ 0x18005600C
 * Callers:
 *     sub_180055BB0 @ 0x180055BB0 (sub_180055BB0.c)
 *     sub_180056210 @ 0x180056210 (sub_180056210.c)
 * Callees:
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_180055648 @ 0x180055648 (sub_180055648.c)
 *     sub_180058CA0 @ 0x180058CA0 (sub_180058CA0.c)
 *     sub_180058F9C @ 0x180058F9C (sub_180058F9C.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18005600C(IUnknown *pUnk)
{
  int v2; // ebx
  IUnknown_vtbl *v4; // rbx
  int v5; // esi
  int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __int64 v10; // [rsp+40h] [rbp-30h]
  volatile signed __int32 *v11; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+50h] [rbp-20h]
  IUnknown_vtbl *v13; // [rsp+58h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF
  volatile signed __int32 *v15; // [rsp+90h] [rbp+20h] BYREF
  char v16; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&pUnk[16].__vftable + SLODWORD(pUnk[9].__vftable)) )
  {
    v15 = 0LL;
    sub_18012CC14(&v15);
    v2 = sub_180055648(pUnk, (__int64 *)&v15);
    if ( v2 >= 0 )
    {
      v4 = pUnk[7].__vftable;
      v5 = (int)pUnk[9].__vftable;
      sub_180053944(&v9, (__int64 *)&pUnk[14]);
      v11 = v15;
      if ( v15 )
        _InterlockedIncrement(v15);
      v12 = v5;
      v13 = v4;
      sub_180053944(&v14, &v9);
      v6 = HIDWORD(pUnk[16].__vftable);
      v7 = (_QWORD *)sub_180058CA0(&v16, &v11);
      v2 = sub_1800F16B0(3, 2, v6, 0, *v7, APTTYPE_STA);
      sub_18013290C(&v16);
      sub_180058F9C(&v11);
      if ( v2 >= 0 )
        *((_BYTE *)&pUnk[16].__vftable + SLODWORD(pUnk[9].__vftable)) = 1;
      if ( v10 )
        sub_18011F294(v10, v8);
    }
    sub_18012CC14(&v15);
  }
  return (unsigned int)v2;
}
