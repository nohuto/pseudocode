/*
 * XREFs of sub_180143EB0 @ 0x180143EB0
 * Callers:
 *     sub_1800C1FC8 @ 0x1800C1FC8 (sub_1800C1FC8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180143F90 @ 0x180143F90 (sub_180143F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_180143EB0(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  char v2; // si
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  v7 = 0LL;
  v6 = 0LL;
  sub_180008184(&v7);
  if ( (**a1)(a1, &unk_1805F0D30, &v7) >= 0
    && (v4 = v7, sub_1800CA7D0(&v6), (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v6) >= 0)
    && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 328LL))(v6, 4LL)
    || (unsigned __int8)sub_180143F90(v3) )
  {
    v2 = 1;
  }
  sub_1800CA7D0(&v6);
  sub_180008184(&v7);
  return v2;
}
