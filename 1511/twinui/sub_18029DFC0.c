/*
 * XREFs of sub_18029DFC0 @ 0x18029DFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800101AC @ 0x1800101AC (sub_1800101AC.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180140B50 @ 0x180140B50 (sub_180140B50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18029B04C @ 0x18029B04C (sub_18029B04C.c)
 *     sub_18029BA28 @ 0x18029BA28 (sub_18029BA28.c)
 *     sub_18029C23C @ 0x18029C23C (sub_18029C23C.c)
 *     sub_18029D0AC @ 0x18029D0AC (sub_18029D0AC.c)
 *     sub_18029D11C @ 0x18029D11C (sub_18029D11C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18029DFC0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r9
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  __int64 v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v12[40]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+188h] [rbp+80h] BYREF
  _UNKNOWN *retaddr; // [rsp+1D0h] [rbp+C8h]

  v11[1] = -2LL;
  sub_18029BA28(v12, a2);
  sub_18029B04C((__int64)v12);
  sub_1800101AC((_DWORD *)(a1 + 224));
  v4 = *(_DWORD **)(v12[6] + 40LL);
  if ( *v4 > 5u && sub_18010E4F4((__int64)v4, 0x200000000000LL) )
    sub_1800AEDB0(v5, byte_1806477CD, (const GUID *)(v6 + 8), 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v13);
  v11[0] = 0LL;
  v7 = sub_180140B50((_QWORD *)(a2 + 24), v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11[0] + 72LL))(v11[0], *(_QWORD *)(a1 + 16));
    v8 = v7;
    if ( v7 >= 0 )
    {
      sub_18029D11C((__int64)v12);
      *(_QWORD *)(a1 + 16) = 0LL;
      sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
      sub_18029D0AC((__int64)v12);
      sub_1800A3830((__int64)v12, 0);
      v8 = 0;
      goto LABEL_10;
    }
    v9 = 598;
  }
  else
  {
    v9 = 597;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp", v7);
LABEL_10:
  sub_180008184(v11);
  sub_18029C23C(v12);
  return v8;
}
