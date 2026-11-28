/*
 * XREFs of sub_18036E8E0 @ 0x18036E8E0
 * Callers:
 *     sub_18036E414 @ 0x18036E414 (sub_18036E414.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180371A0C @ 0x180371A0C (sub_180371A0C.c)
 */

__int64 __fastcall sub_18036E8E0(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // r10d
  unsigned int v6; // esi
  int v7; // eax
  void *v8; // rdx

  v3 = 0;
  v6 = a2 + *(_DWORD *)(*(_QWORD *)(a1 + 112) + 32LL);
  if ( v6 <= *(_DWORD *)(a1 + 96)
    || (v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 184LL))(a1),
        v8 = &unk_18063DED8,
        LOBYTE(v8) = 1,
        v3 = sub_180371A0C(a1, v8, v6 + *((_DWORD *)&unk_18063DED8 + 8 * *(int *)(a1 + 100)) * v7),
        v3 >= 0) )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(a1 + 112) + 32LL);
  }
  return (unsigned int)v3;
}
