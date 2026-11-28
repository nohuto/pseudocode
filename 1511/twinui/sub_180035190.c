/*
 * XREFs of sub_180035190 @ 0x180035190
 * Callers:
 *     sub_180008770 @ 0x180008770 (sub_180008770.c)
 * Callees:
 *     sub_180035810 @ 0x180035810 (sub_180035810.c)
 *     sub_1800358A0 @ 0x1800358A0 (sub_1800358A0.c)
 *     sub_180036658 @ 0x180036658 (sub_180036658.c)
 *     sub_180036A4C @ 0x180036A4C (sub_180036A4C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180035190(_QWORD *a1, int a2, _QWORD *a3, _QWORD *a4, __int64 *a5, __int64 *a6, __int64 *a7)
{
  __int64 (__fastcall ***v11)(_QWORD, void *, _QWORD *); // rbx
  void *v12; // rax
  int v13; // edi
  __int64 (__fastcall *v14)(_QWORD, void *, _QWORD *); // rdi
  int v15; // eax
  void (__fastcall *v16)(_QWORD); // rsi

  *a1 = 0LL;
  v11 = 0LL;
  v12 = operator new(0x320uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v12 )
  {
    v11 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180036A4C(v12);
    v13 = sub_180036658((_DWORD)v11, a2, *a3, *a4, *a5, *a6, *a7);
    if ( v13 >= 0 )
    {
      v14 = **v11;
      if ( (char *)v14 == (char *)sub_180035810 )
        v15 = sub_180035810(v11, &unk_1805EEBE0, a1);
      else
        v15 = v14(v11, &unk_1805EEBE0, a1);
      v13 = v15;
    }
  }
  else
  {
    v13 = -2147024882;
  }
  if ( v11 )
  {
    v16 = (void (__fastcall *)(_QWORD))(*v11)[2];
    if ( (char *)v16 == (char *)sub_1800358A0 )
      sub_1800358A0(v11);
    else
      v16(v11);
  }
  return (unsigned int)v13;
}
