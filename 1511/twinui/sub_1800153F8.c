/*
 * XREFs of sub_1800153F8 @ 0x1800153F8
 * Callers:
 *     sub_18001538C @ 0x18001538C (sub_18001538C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180018020 @ 0x180018020 (sub_180018020.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800153F8(_QWORD *a1, __int64 *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 (__fastcall *v5)(__int64, void *, __int64 *); // rsi
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v3 = *a2;
  v4 = -1;
  sub_180008184(&v8);
  v5 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v3 + 32LL);
  if ( (char *)v5 == (char *)sub_180018020 )
    v6 = sub_180018020(v3, &unk_1805F0E38, &v8);
  else
    v6 = v5(v3, &unk_1805F0E38, &v8);
  if ( v6 >= 0 )
    v4 = ((unsigned int)sub_1800C113C(v8, *a1) != 0) - 1;
  sub_180008184(&v8);
  return v4;
}
