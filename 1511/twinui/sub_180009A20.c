/*
 * XREFs of sub_180009A20 @ 0x180009A20
 * Callers:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 * Callees:
 *     sub_1800ACBB0 @ 0x1800ACBB0 (sub_1800ACBB0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180009A20(__int64 a1)
{
  int v1; // ebp
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64); // rsi
  int v5; // eax
  unsigned int v6; // ebx
  _DWORD *v7; // rcx
  __int64 v8; // rcx
  int v10; // [rsp+30h] [rbp-68h] BYREF
  int v11; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v12[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v13; // [rsp+60h] [rbp-38h]
  int v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+6Ch] [rbp-2Ch]
  int *v16; // [rsp+70h] [rbp-28h]
  int v17; // [rsp+78h] [rbp-20h]
  int v18; // [rsp+7Ch] [rbp-1Ch]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 56);
  if ( v1 == 13
    && ((v3 = *(_QWORD *)(a1 + 72),
         *(_DWORD *)(a1 + 56) = 14,
         v4 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 64LL),
         v4 != sub_1800ACBB0)
      ? (v5 = v4(v3, 7LL))
      : (v5 = sub_1800ACBB0(v3, 7LL)),
        v6 = v5,
        v5 < 0) )
  {
    sub_1800E45D0(retaddr, 2009LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v5);
  }
  else
  {
    v6 = 0;
  }
  v7 = *(_DWORD **)(sub_1800AF43C() + 8);
  if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(v7, 0x200000000000LL) )
  {
    v15 = 0;
    v18 = 0;
    v13 = &v11;
    v10 = *(_DWORD *)(a1 + 56);
    v16 = &v10;
    v11 = v1;
    v14 = 4;
    v17 = 4;
    sub_1800AEDB0(v8, &unk_18064A8D7, 0LL, 0LL, 4, v12);
  }
  return v6;
}
