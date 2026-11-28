/*
 * XREFs of sub_1801E2784 @ 0x1801E2784
 * Callers:
 *     sub_180228E88 @ 0x180228E88 (sub_180228E88.c)
 *     sub_180416B50 @ 0x180416B50 (sub_180416B50.c)
 *     sub_18041BEB8 @ 0x18041BEB8 (sub_18041BEB8.c)
 * Callees:
 *     sub_18004D9F0 @ 0x18004D9F0 (sub_18004D9F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801E2784(_QWORD *a1, __int128 *a2, __int64 a3, _QWORD *a4)
{
  __int128 v4; // xmm0
  int v7; // eax
  unsigned int v8; // ebx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  int v11; // [rsp+30h] [rbp-38h]
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v4 = *a2;
  pvar.vt = 0;
  v10 = v4;
  v11 = *((_DWORD *)a2 + 4);
  v7 = sub_18004D9F0(a1, (__int64)&v10, &pvar);
  *a4 = 0LL;
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = -2147467262;
    if ( pvar.vt == 13 || pvar.vt == 66 )
      v8 = (**(__int64 (__fastcall ***)(LARGE_INTEGER, __int64, _QWORD *))pvar.hVal.QuadPart)(pvar.hVal, a3, a4);
  }
  PropVariantClear(&pvar);
  return v8;
}
