/*
 * XREFs of sub_18000A490 @ 0x18000A490
 * Callers:
 *     sub_1800439D0 @ 0x1800439D0 (sub_1800439D0.c)
 * Callees:
 *     sub_18000D9A0 @ 0x18000D9A0 (sub_18000D9A0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18000A490(__int64 a1)
{
  int v1; // r14d
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 (__fastcall *v5)(__int64, __int64, __int64); // rsi
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-78h] BYREF
  int v12; // [rsp+34h] [rbp-74h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v14; // [rsp+60h] [rbp-48h]
  int v15; // [rsp+68h] [rbp-40h]
  int v16; // [rsp+6Ch] [rbp-3Ch]
  int *v17; // [rsp+70h] [rbp-38h]
  int v18; // [rsp+78h] [rbp-30h]
  int v19; // [rsp+7Ch] [rbp-2Ch]
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 56);
  if ( v1 == 12
    && ((v3 = *(_QWORD *)(a1 + 80),
         v4 = *(_QWORD *)(a1 + 952),
         *(_DWORD *)(a1 + 56) = 13,
         v5 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 56LL),
         v5 != sub_18000D9A0)
      ? (v6 = v5(v3, v4, 2LL))
      : (v6 = sub_18000D9A0(v3, v4, 2LL)),
        v7 = v6,
        v6 < 0) )
  {
    sub_1800E45D0(retaddr, 1961LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v6);
  }
  else
  {
    v7 = 0;
  }
  v8 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v8 > 5u && (unsigned __int8)sub_18010E4F4(v8, 0x200000000000LL) )
  {
    v16 = 0;
    v19 = 0;
    v14 = &v12;
    v11 = *(_DWORD *)(a1 + 56);
    v17 = &v11;
    v12 = v1;
    v15 = 4;
    v18 = 4;
    sub_1800AEDB0(v9, &unk_18064A883, 0LL, 0LL, 4, v13);
  }
  return v7;
}
