/*
 * XREFs of sub_1800BD820 @ 0x1800BD820
 * Callers:
 *     sub_18008BB90 @ 0x18008BB90 (sub_18008BB90.c)
 *     sub_1800BD720 @ 0x1800BD720 (sub_1800BD720.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_18016FB60 @ 0x18016FB60 (sub_18016FB60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800BD820(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // edi
  _QWORD *v6; // r8
  _DWORD *v7; // r9
  int v8; // esi

  v3 = 0;
  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( sub_180095C50(a2, dword_1805F7B08) )
    {
      *v6 = a1;
      v8 = 0;
    }
    else
    {
      v8 = sub_180096AA0(a1 + 8, v7, v6);
      if ( v8 < 0 )
        return (unsigned int)v8;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)v8;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, _DWORD *))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a2);
  return v3;
}
