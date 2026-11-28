/*
 * XREFs of sub_1800D8CD4 @ 0x1800D8CD4
 * Callers:
 *     sub_18011FADC @ 0x18011FADC (sub_18011FADC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180143850 @ 0x180143850 (sub_180143850.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800D8CD4(IUnknown *punkSite)
{
  IUnknown **v1; // rdi
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  GUID v8; // [rsp+20h] [rbp-78h] BYREF
  __int64 v9; // [rsp+30h] [rbp-68h]
  __int64 v10; // [rsp+38h] [rbp-60h]
  IID v11; // [rsp+40h] [rbp-58h]
  __int64 v12; // [rsp+50h] [rbp-48h]
  __int64 v13; // [rsp+58h] [rbp-40h]
  IID v14; // [rsp+60h] [rbp-38h]
  IUnknown *v15; // [rsp+70h] [rbp-28h]
  __int64 v16; // [rsp+78h] [rbp-20h]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v1 = (IUnknown **)&punkSite[25];
  sub_1800CE624((__int64 *)&punkSite[25]);
  v4 = sub_180143850(v3, v1);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 290LL;
LABEL_8:
    sub_1800E45D0(retaddr, v7, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", (unsigned int)v4);
    return v5;
  }
  v4 = IUnknown_SetSite(*v1, punkSite);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 291LL;
    goto LABEL_8;
  }
  v9 = 0LL;
  v8 = stru_1805F4C58;
  v10 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v15 = *v1;
  v11 = stru_1805FE4B8;
  v16 = 0LL;
  v14 = stru_18060B020;
  v4 = sub_1800AF7EC(&punkSite[2].__vftable, &v8, 3LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 299LL;
    goto LABEL_8;
  }
  return v5;
}
