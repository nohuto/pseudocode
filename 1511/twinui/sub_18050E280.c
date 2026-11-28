/*
 * XREFs of sub_18050E280 @ 0x18050E280
 * Callers:
 *     sub_18050E910 @ 0x18050E910 (sub_18050E910.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18051511C @ 0x18051511C (sub_18051511C.c)
 *     sub_180560A68 @ 0x180560A68 (sub_180560A68.c)
 */

__int64 __fastcall sub_18050E280(__int64 a1)
{
  int v2; // esi
  int v3; // eax
  unsigned int v4; // ebx
  int pvParam; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[40]; // [rsp+38h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v2 = (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 112) + 80LL))(*(_QWORD *)(a1 + 112), 1LL) < 2;
  if ( SystemParametersInfoW(0x82u, 0, &pvParam, 0) && !pvParam
    || *(_DWORD *)(a1 + 264) == 1
    || ((*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), v7),
        (unsigned int)sub_180560A68(v7) == 1) )
  {
    v2 |= 4u;
  }
  sub_180008184((__int64 *)(a1 + 88));
  v3 = sub_18051511C(
         *(_QWORD *)(a1 + 8),
         *(_QWORD *)(a1 + 112),
         *(_QWORD *)(a1 + 80),
         v2,
         (__int64)&unk_1806D46D0,
         a1 + 88);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 1002, (int)"shell\\twinui\\tabletmode\\lib\\windowarrangementview.cpp", v3);
  return v4;
}
