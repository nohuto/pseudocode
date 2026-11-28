/*
 * XREFs of sub_180210424 @ 0x180210424
 * Callers:
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18013525C @ 0x18013525C (sub_18013525C.c)
 *     sub_18020A7C8 @ 0x18020A7C8 (sub_18020A7C8.c)
 *     sub_18020BDF8 @ 0x18020BDF8 (sub_18020BDF8.c)
 *     sub_18020D79C @ 0x18020D79C (sub_18020D79C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180210424(__int64 a1, __int64 a2, HSTRING a3, char a4, void **a5, __int64 a6)
{
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  volatile signed __int32 *v14; // [rsp+20h] [rbp-20h] BYREF
  volatile signed __int32 *v15[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING v17; // [rsp+70h] [rbp+30h] BYREF
  char v18; // [rsp+78h] [rbp+38h]

  v18 = a4;
  v17 = a3;
  v15[1] = (volatile signed __int32 *)-2LL;
  v8 = 0LL;
  v14 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    sub_1800B27BC(&v14);
    v10 = sub_18020D79C(v9, &v14);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = 109;
      goto LABEL_9;
    }
    v8 = v14;
  }
  v10 = sub_18013525C((HSTRING *)(a1 + 72), &v17);
  v11 = v10;
  if ( v10 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 112));
    v10 = sub_18020BDF8(a2, (_QWORD *)(a1 + 112));
    v11 = v10;
    if ( v10 >= 0 )
    {
      *(_BYTE *)(a1 + 88) = v18;
      sub_18020A7C8((void **)(a1 + 96), a5);
      sub_1800CE5C0((__int64 *)(a1 + 104), a6);
      v14 = 0LL;
      v15[0] = *(volatile signed __int32 **)(a1 + 120);
      *(_QWORD *)(a1 + 120) = v8;
      sub_1800B27BC(v15);
      v11 = 0;
      goto LABEL_11;
    }
    v12 = 115;
  }
  else
  {
    v12 = 111;
  }
LABEL_9:
  sub_1800E45D0((int)retaddr, v12, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
LABEL_11:
  sub_1800B27BC(&v14);
  return v11;
}
