/*
 * XREFs of sub_1800C2414 @ 0x1800C2414
 * Callers:
 *     sub_1800C24F0 @ 0x1800C24F0 (sub_1800C24F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013C8DC @ 0x18013C8DC (sub_18013C8DC.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800C2414(__int64 a1, __int64 a2, __int64 a3)
{
  HRESULT v6; // eax
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  void *ppvOut; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+38h] BYREF

  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v6 = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_1805F4C58, &stru_180616BF0, &ppvOut);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 649LL, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", (unsigned int)v6);
    goto LABEL_6;
  }
  v16 = 0LL;
  v8 = sub_1800B7950(&v16, (__int64)&stru_180616BF0, (__int64)ppvOut, 2);
  v7 = v8;
  if ( v8 < 0 )
  {
    v11 = (unsigned int)v8;
    v12 = 651LL;
LABEL_10:
    sub_1800E45D0(retaddr, v12, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v11);
    goto LABEL_5;
  }
  sub_1800B7AE8(v13, &v16);
  v13[1] = a2;
  v13[2] = a3;
  v7 = sub_18013C8DC(v9, v13);
  sub_1800D9E60(v13);
  if ( v7 < 0 )
  {
    v11 = (unsigned int)v7;
    v12 = 660LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_5:
  sub_1800D9E60(&v16);
LABEL_6:
  sub_180008184((__int64 *)&ppvOut);
  return (unsigned int)v7;
}
