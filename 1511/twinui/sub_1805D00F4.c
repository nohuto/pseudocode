/*
 * XREFs of sub_1805D00F4 @ 0x1805D00F4
 * Callers:
 *     sub_1805D0868 @ 0x1805D0868 (sub_1805D0868.c)
 *     sub_1805D2C30 @ 0x1805D2C30 (sub_1805D2C30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804C0E9C @ 0x1804C0E9C (sub_1804C0E9C.c)
 *     sub_1805D01CC @ 0x1805D01CC (sub_1805D01CC.c)
 *     sub_1805D241C @ 0x1805D241C (sub_1805D241C.c)
 *     sub_1805D59A4 @ 0x1805D59A4 (sub_1805D59A4.c)
 */

void __fastcall sub_1805D00F4(_QWORD *a1)
{
  __int64 v1; // rdi
  unsigned __int64 v2; // rsi
  int v4; // ecx
  _QWORD *v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  v1 = a1[94];
  v2 = 0LL;
  pv = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v1 + 72LL))(v1, &pv) >= 0 )
  {
    sub_1805D59A4(a1[55], &pv);
    v4 = v7;
    *(_DWORD *)(a1[86] + 8LL) = 0;
    *(_DWORD *)(a1[86] + 4LL) = v4;
    sub_1805D241C(a1);
    sub_1805D01CC(a1);
  }
  v5 = pv;
  if ( pv )
  {
    if ( v7 )
    {
      do
      {
        sub_1804C0E9C(&v5[v2]);
        v5 = pv;
        ++v2;
      }
      while ( v2 < v7 );
    }
    CoTaskMemFree(v5);
  }
}
