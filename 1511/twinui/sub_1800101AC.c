/*
 * XREFs of sub_1800101AC @ 0x1800101AC
 * Callers:
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18001029C @ 0x18001029C (sub_18001029C.c)
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_180294B60 @ 0x180294B60 (sub_180294B60.c)
 *     sub_18029DFC0 @ 0x18029DFC0 (sub_18029DFC0.c)
 *     sub_1802A6A40 @ 0x1802A6A40 (sub_1802A6A40.c)
 *     sub_1802A6F40 @ 0x1802A6F40 (sub_1802A6F40.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800101AC(_DWORD *a1)
{
  unsigned int v2; // esi
  _DWORD *v3; // rcx
  unsigned int v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v6; // [rsp+58h] [rbp-20h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  if ( *(_QWORD *)a1 )
  {
    v2 = a1[2];
    a1[2] = 0;
    if ( v2 )
    {
      v3 = *(_DWORD **)(sub_1801355FC() + 8);
      if ( *v3 > 5u )
      {
        v4 = v2;
        v6 = (int *)&v4;
        v7 = 4LL;
        sub_1800AEDB0(v3, &unk_180645003, 0LL, 0LL, 3, v5);
      }
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, v2);
    }
  }
}
