/*
 * XREFs of sub_180385830 @ 0x180385830
 * Callers:
 *     sub_180386044 @ 0x180386044 (sub_180386044.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_18038766C @ 0x18038766C (sub_18038766C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803847E8 @ 0x1803847E8 (sub_1803847E8.c)
 */

__int64 __fastcall sub_180385830(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  _QWORD *v6; // rdi
  unsigned int v10; // eax
  unsigned int v11; // ebx

  v5 = a5;
  v6 = (_QWORD *)(a1 + 16);
  a5 = 0LL;
  *v5 = 0LL;
  if ( (int)sub_1803847E8((_QWORD *)(a1 + 16), (__int64 *)&a5) < 0 )
    v10 = (**(__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))*v6)(*v6, &stru_1805F6738, v5);
  else
    v10 = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, _QWORD, const IID *, _QWORD *))(*a5 + 80LL))(
            a5,
            a2,
            a3,
            a4,
            &stru_1805F6738,
            v5);
  v11 = v10;
  sub_180008184((__int64 *)&a5);
  return v11;
}
