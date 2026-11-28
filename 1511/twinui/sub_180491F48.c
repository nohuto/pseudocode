/*
 * XREFs of sub_180491F48 @ 0x180491F48
 * Callers:
 *     sub_1800C91BC @ 0x1800C91BC (sub_1800C91BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180491F48(__int64 a1)
{
  volatile signed __int32 *v2; // rdi
  __int64 v3; // rbx
  __int64 v5; // [rsp+40h] [rbp+20h] BYREF
  volatile signed __int32 *v6; // [rsp+48h] [rbp+28h] BYREF
  __int64 v7; // [rsp+50h] [rbp+30h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  sub_18012B434(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64, const IID *, volatile signed __int32 **))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &stru_1805EEB80,
         &v6) >= 0 )
  {
    v5 = 0LL;
    v2 = v6;
    sub_180008184(&v5);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v2 + 32LL))(
           v2,
           0LL,
           &unk_1805F0D20,
           &v5) >= 0 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 32LL))(v5, &v7);
    sub_180008184(&v5);
  }
  v3 = v7;
  sub_18012B434(&v6);
  return v3;
}
