/*
 * XREFs of sub_1804E8168 @ 0x1804E8168
 * Callers:
 *     sub_1804E86C0 @ 0x1804E86C0 (sub_1804E86C0.c)
 * Callees:
 *     sub_1800DA46C @ 0x1800DA46C (sub_1800DA46C.c)
 *     sub_1800DA4D0 @ 0x1800DA4D0 (sub_1800DA4D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804E7E8C @ 0x1804E7E8C (sub_1804E7E8C.c)
 */

__int64 __fastcall sub_1804E8168(__int64 a1, __int64 a2, int a3, char a4, tagRECT *a5)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rbx
  unsigned int v12; // edi
  int v13; // edx
  int v14; // r9d
  tagRECT v15; // xmm0
  int v16; // edx
  int v17; // eax
  __int64 v18; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v19; // [rsp+28h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v19 = 0LL;
  v8 = sub_1804E7E8C(a1, a2, a3, &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0((int)retaddr, 75, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v8);
    return v9;
  }
  sub_1800DA46C(&v18);
  v11 = v18;
  if ( v18 )
  {
    v15 = v19;
    *(_BYTE *)(v18 + 60) = 1;
    *(tagRECT *)(v11 + 64) = v15;
    if ( a3 == 2 )
      *(_DWORD *)(v11 + 48) = 3;
    else
      *(_DWORD *)(v11 + 48) = 4;
    v16 = 0;
    if ( (a4 & 1) != 0 )
      v16 = 2;
    if ( (a4 & 2) != 0 )
      v16 |= 1u;
    *(_DWORD *)(v11 + 52) = v16;
    *(_DWORD *)(v11 + 56) = 1;
    *(_DWORD *)(v11 + 80) = 1;
    v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 296LL))(a2, v11);
    v12 = v17;
    if ( v17 >= 0 )
    {
      if ( a5 )
        *a5 = v19;
      v12 = 0;
      goto LABEL_18;
    }
    v14 = v17;
    v13 = 104;
  }
  else
  {
    v12 = -2147024882;
    v13 = 78;
    v14 = -2147024882;
  }
  sub_1800E45D0((int)retaddr, v13, (int)"shell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp", v14);
LABEL_18:
  if ( v11 )
    sub_1800DA4D0((volatile signed __int32 *)v11);
  return v12;
}
