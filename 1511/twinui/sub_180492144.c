/*
 * XREFs of sub_180492144 @ 0x180492144
 * Callers:
 *     sub_1804900B8 @ 0x1804900B8 (sub_1804900B8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18012B434 @ 0x18012B434 (sub_18012B434.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

bool __fastcall sub_180492144(__int64 a1, __int64 a2)
{
  bool v3; // si
  volatile signed __int32 *v5; // rdi
  __int64 v7; // [rsp+58h] [rbp+38h] BYREF
  volatile signed __int32 *v8; // [rsp+60h] [rbp+40h] BYREF
  __int64 v9; // [rsp+68h] [rbp+48h] BYREF

  v3 = 0;
  v8 = 0LL;
  sub_18012B434(&v8);
  if ( (*(int (__fastcall **)(__int64, __int64, const IID *, volatile signed __int32 **))(*(_QWORD *)a2 + 24LL))(
         a2,
         1LL,
         &stru_1805EEB80,
         &v8) >= 0 )
  {
    v5 = v8;
    v7 = 0LL;
    sub_180008184(&v7);
    if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
           v5,
           0LL,
           &unk_1805F0D20,
           &v7) >= 0
      && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 32LL))(v7, &v9) >= 0 )
    {
      v3 = v9 == a1;
    }
    sub_180008184(&v7);
  }
  sub_18012B434(&v8);
  return v3;
}
