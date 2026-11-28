/*
 * XREFs of sub_18000A800 @ 0x18000A800
 * Callers:
 *     sub_18000E050 @ 0x18000E050 (sub_18000E050.c)
 * Callees:
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800AF43C @ 0x1800AF43C (sub_1800AF43C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C5D90 @ 0x1803C5D90 (sub_1803C5D90.c)
 */

__int64 __fastcall sub_18000A800(__int64 a1)
{
  int v1; // ebp
  int v3; // eax
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64); // rdi
  int v6; // eax
  unsigned int v7; // ebx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+34h] [rbp-64h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  int *v17; // [rsp+70h] [rbp-28h]
  int v18; // [rsp+78h] [rbp-20h]
  int v19; // [rsp+7Ch] [rbp-1Ch]
  void *retaddr; // [rsp+98h] [rbp+0h]

  v1 = *(_DWORD *)(a1 + 56);
  if ( v1 == 5 )
  {
    sub_1803C5D90(a1 + 16);
  }
  else if ( v1 == 7 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), 3LL);
    if ( v3 < 0 )
      sub_180145174(retaddr, 1728LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v3);
    v4 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 56) = 8;
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 88LL);
    v6 = v5 == sub_18000D3C0 ? sub_18000D3C0(v4) : v5(v4);
    v7 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(retaddr, 1730LL, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v6);
      goto LABEL_9;
    }
  }
  v7 = 0;
LABEL_9:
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
    sub_1800AEDB0(v9, &unk_18064A764, 0LL, 0LL, 4, v13);
  }
  return v7;
}
