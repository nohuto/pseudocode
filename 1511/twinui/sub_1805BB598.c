/*
 * XREFs of sub_1805BB598 @ 0x1805BB598
 * Callers:
 *     sub_1805B255C @ 0x1805B255C (sub_1805B255C.c)
 * Callees:
 *     sub_1800E847C @ 0x1800E847C (sub_1800E847C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805BC308 @ 0x1805BC308 (sub_1805BC308.c)
 *     sub_1805BC3FC @ 0x1805BC3FC (sub_1805BC3FC.c)
 */

__int64 __fastcall sub_1805BB598(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  __int64 v14; // [rsp+40h] [rbp-30h]
  int v15; // [rsp+48h] [rbp-28h]
  int v16; // [rsp+4Ch] [rbp-24h]
  int v17; // [rsp+50h] [rbp-20h]
  int v18; // [rsp+54h] [rbp-1Ch]
  int v19; // [rsp+58h] [rbp-18h]
  int v20; // [rsp+5Ch] [rbp-14h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  LPVOID pv; // [rsp+90h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 96);
  pv = 0LL;
  CoTaskMemFree(0LL);
  (*(void (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v2 + 32LL))(v2, a2, &pv);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v5, &stru_18065A5B0, (const wchar_t *)pv);
  v6 = *(_QWORD *)(a1 + 144);
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0;
  v19 = 0;
  v21 = 0LL;
  v17 = -1;
  v18 = -1;
  v16 = 1;
  v20 = 1;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
    v6,
    a2,
    1LL,
    &v12,
    0LL,
    0LL);
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 80) + 216LL))(*(_QWORD *)(a1 + 80), &v12);
  if ( v8 >= 0 && v16 == 2 )
  {
    v8 = sub_1805BC3FC(a1, a2, v9, v10);
    if ( v8 >= 0 )
      sub_1805BC308(a1, a2);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E847C(v7, &stru_18065AFC0, (const wchar_t *)pv);
  CoTaskMemFree(pv);
  return (unsigned int)v8;
}
