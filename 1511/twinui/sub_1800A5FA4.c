/*
 * XREFs of sub_1800A5FA4 @ 0x1800A5FA4
 * Callers:
 *     sub_1800A8BF0 @ 0x1800A8BF0 (sub_1800A8BF0.c)
 * Callees:
 *     sub_1800A602C @ 0x1800A602C (sub_1800A602C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A5FA4(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v7; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = a1 + 720;
  if ( *(_QWORD *)(a1 + 720) )
    return 0LL;
  v3 = sub_1800A602C(a1);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 2128LL;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 672);
    sub_1800CA7D0(v1);
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, void *, __int64))(*(_QWORD *)v5 + 24LL))(
           v5,
           &xmmword_1805F4860,
           &unk_1805F4840,
           v1);
    v4 = v3;
    if ( v3 >= 0 )
      return 0LL;
    v7 = 2129LL;
  }
  sub_1800E45D0(retaddr, v7, "shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp", (unsigned int)v3);
  return v4;
}
