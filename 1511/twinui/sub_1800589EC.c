/*
 * XREFs of sub_1800589EC @ 0x1800589EC
 * Callers:
 *     sub_1800586E4 @ 0x1800586E4 (sub_1800586E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800589EC(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  v8 = 0LL;
  sub_180008184(&v8);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 80LL))(a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int128 *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v8 + 64LL))(
           v8,
           a1,
           &xmmword_18060ED78,
           0LL,
           0LL,
           0LL,
           0);
    if ( v6 >= 0 )
      v6 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v8)(v8, &unk_1805F0C90, a3);
  }
  sub_180008184(&v8);
  return (unsigned int)v6;
}
