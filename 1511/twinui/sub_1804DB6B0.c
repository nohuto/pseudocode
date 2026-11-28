/*
 * XREFs of sub_1804DB6B0 @ 0x1804DB6B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F2170 @ 0x1801F2170 (sub_1801F2170.c)
 *     sub_1804DB90C @ 0x1804DB90C (sub_1804DB90C.c)
 *     sub_1804DBB90 @ 0x1804DBB90 (sub_1804DBB90.c)
 */

__int64 __fastcall sub_1804DB6B0(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  const wchar_t *v5; // rdx
  const wchar_t *v6; // rdx
  int v7; // eax
  int v8; // r9d
  int v9; // r8d
  _DWORD v11[4]; // [rsp+30h] [rbp-79h] BYREF
  _DWORD v12[40]; // [rsp+40h] [rbp-69h] BYREF

  v2 = *a2;
  v11[0] = 0;
  (*(void (__fastcall **)(__int64 *, _DWORD *))(v2 + 176))(a2, v11);
  if ( v11[0] )
  {
    sub_1804DBB90(a1, a2);
    sub_1804DB90C(a1, a2);
    memset(v12, 0, sizeof(v12));
    sub_1801F2170((__int64)v12, *(const wchar_t **)(a1 + 40));
    sub_1801F2170((__int64)&v12[4], *(const wchar_t **)(a1 + 16));
    v5 = L"None";
    if ( *(_WORD *)(a1 + 128) )
      v5 = (const wchar_t *)(a1 + 128);
    sub_1801F2170((__int64)&v12[8], v5);
    v6 = *(const wchar_t **)(a1 + 88);
    v12[14] = *(_DWORD *)(a1 + 124);
    v12[18] = *(_DWORD *)(a1 + 112);
    v12[12] = 16;
    v12[13] = 1;
    v12[16] = 16;
    v12[17] = 1;
    sub_1801F2170((__int64)&v12[20], v6);
    sub_1801F2170((__int64)&v12[24], *(const wchar_t **)(a1 + 64));
    v12[30] = *(_DWORD *)(a1 + 384);
    v12[34] = *(_DWORD *)(a1 + 116);
    v7 = *(_DWORD *)(a1 + 120);
    v12[28] = v8;
    v12[29] = v9;
    v12[32] = v8;
    v12[33] = v9;
    v12[36] = v8;
    v12[37] = v9;
    v12[38] = v7;
    WinSqmAddToStreamEx(0LL, 10800LL, 10LL, v12, 0);
  }
  return 0LL;
}
