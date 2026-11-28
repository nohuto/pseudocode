/*
 * XREFs of sub_18023CCC4 @ 0x18023CCC4
 * Callers:
 *     sub_1802446A0 @ 0x1802446A0 (sub_1802446A0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180246F70 @ 0x180246F70 (sub_180246F70.c)
 *     sub_1802558FC @ 0x1802558FC (sub_1802558FC.c)
 *     sub_180258FB4 @ 0x180258FB4 (sub_180258FB4.c)
 */

void __fastcall sub_18023CCC4(__int64 a1)
{
  _QWORD *v1; // rbp
  __int64 v3; // rdx
  __int64 v4; // r9
  int v5; // r8d
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  char v9; // al
  _BYTE v10[32]; // [rsp+B0h] [rbp+B0h] BYREF

  v1 = (_QWORD *)((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A2B0);
  *v1 = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_QWORD *)(a1 + 40);
  v5 = *(_DWORD *)(a1 + 48);
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = -1LL;
  *(_QWORD *)(((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = -1LL;
  v8 = sub_1802558FC(
         *(_QWORD *)(*(_QWORD *)a1 + 456LL),
         *(_DWORD *)(a1 + 52),
         v5,
         v4,
         *(_DWORD *)(a1 + 64),
         v3,
         (unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
  if ( v8 >= 0 )
    v8 = sub_180258FB4(*(_QWORD *)(*(_QWORD *)a1 + 448LL), *(_QWORD *)(a1 + 8), *v1, 0LL);
  v9 = qword_18075F640;
  if ( (qword_18075F640 & 0x10000) != 0 )
  {
    sub_180246F70(v7, v6, v8, *(_QWORD *)(a1 + 8), *(_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 52));
    v9 = qword_18075F640;
  }
  if ( (v9 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065AEE0);
  sub_1800C57DC((unsigned __int64)v10 & 0xFFFFFFFFFFFFFFC0uLL);
}
