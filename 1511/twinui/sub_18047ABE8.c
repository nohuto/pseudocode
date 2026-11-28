/*
 * XREFs of sub_18047ABE8 @ 0x18047ABE8
 * Callers:
 *     sub_1804554A0 @ 0x1804554A0 (sub_1804554A0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180479840 @ 0x180479840 (sub_180479840.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047ABE8(__int64 (__fastcall ***a1)(_QWORD, const IID *, _QWORD *), _QWORD *a2)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 (__fastcall ***v6)(_QWORD, const IID *, _QWORD *); // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  *a2 = 0LL;
  sub_180479840((__int64 *)&v6);
  v3 = (__int64)v6;
  if ( v6 )
  {
    v4 = (**v6)(v6, &stru_180623158, a2);
    v3 = (__int64)v6;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v3 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v4;
}
