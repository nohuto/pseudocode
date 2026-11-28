/*
 * XREFs of sub_1805B5CB0 @ 0x1805B5CB0
 * Callers:
 *     sub_1805B7BD0 @ 0x1805B7BD0 (sub_1805B7BD0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805B91B8 @ 0x1805B91B8 (sub_1805B91B8.c)
 *     sub_1805BAD80 @ 0x1805BAD80 (sub_1805BAD80.c)
 *     sub_1805BB940 @ 0x1805BB940 (sub_1805BB940.c)
 *     sub_1805BB9AC @ 0x1805BB9AC (sub_1805BB9AC.c)
 *     sub_1805BCBB8 @ 0x1805BCBB8 (sub_1805BCBB8.c)
 *     sub_1805BCD30 @ 0x1805BCD30 (sub_1805BCD30.c)
 */

__int64 __fastcall sub_1805B5CB0(__int64 a1)
{
  int v2; // r12d
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rcx
  _DWORD *v6; // rax
  __int64 v7; // rsi
  __int64 *v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rbx
  int v12; // esi
  int v13; // eax
  __int64 v14; // rdi
  __int64 result; // rax
  __int64 v16; // r8
  _BYTE v17[16]; // [rsp+30h] [rbp-39h] BYREF
  int v18; // [rsp+40h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-21h]
  __int64 v20; // [rsp+50h] [rbp-19h]
  int v21; // [rsp+58h] [rbp-11h]
  int v22; // [rsp+5Ch] [rbp-Dh]
  int v23; // [rsp+60h] [rbp-9h]
  int v24; // [rsp+64h] [rbp-5h]
  int v25; // [rsp+68h] [rbp-1h]
  int v26; // [rsp+6Ch] [rbp+3h]
  __int64 v27; // [rsp+70h] [rbp+7h]
  char v28; // [rsp+78h] [rbp+Fh]
  int v29; // [rsp+D0h] [rbp+67h]
  int v30; // [rsp+D8h] [rbp+6Fh] BYREF
  char v31; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v32; // [rsp+E8h] [rbp+7Fh] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(*(_QWORD *)(a1 + 56), 8LL, 8LL);
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD, char *))(**(_QWORD **)(a1 + 56) + 64LL))(
    *(_QWORD *)(a1 + 56),
    1LL,
    0LL,
    &v31);
  v29 = 0;
  v2 = -1;
  v32 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 56) + 112LL))(
                     *(_QWORD *)(a1 + 56),
                     &v30);
  v18 = -1;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v22 = 1;
  v23 = -1;
  v24 = -1;
  v25 = 0;
  v26 = 1;
  v27 = 0LL;
  v28 = 0;
  if ( *(_DWORD *)(a1 + 208) )
  {
    v30 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 56) + 128LL))(*(_QWORD *)(a1 + 56));
    sub_1805B91B8(a1 + 464, v3, a1 + 208, &v30);
    v5 = *(_QWORD *)(a1 + 480);
    if ( v5 && (v6 = (_DWORD *)sub_1805BCD30(v5, *(unsigned int *)(a1 + 468), &v32), *v6 == 1) )
    {
      v2 = v6[3];
    }
    else
    {
      LOBYTE(v4) = 1;
      v29 = sub_1805BB9AC(a1 - 24, &v18, v4);
    }
  }
  v7 = *(_QWORD *)(a1 + 56);
  v8 = *(__int64 **)(a1 + 120);
  v9 = *v8;
  v10 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 120LL))(v7, &v30);
  v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 112LL))(v7, v17);
  (*(void (__fastcall **)(__int64 *, __int64, __int64))(v9 + 592))(v8, v11, v10);
  v12 = v29;
  if ( v29 >= 0 )
  {
    sub_1805BAD80(a1 - 24, 0LL);
    if ( v2 < 0 )
      v13 = sub_1805BB940(a1 - 24, &v18);
    else
      v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 56) + 184LL))(
              *(_QWORD *)(a1 + 56),
              (unsigned int)v2,
              0LL,
              0LL);
    v12 = v13;
  }
  v14 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 208) = v32;
  (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 72LL))(v14, &v31);
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 56) + 168LL))(
             *(_QWORD *)(a1 + 56),
             0LL,
             8LL);
  if ( v12 >= 0 )
  {
    LOBYTE(v16) = 1;
    return sub_1805BCBB8(a1 - 24, 7LL, v16);
  }
  return result;
}
