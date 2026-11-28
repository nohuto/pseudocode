/*
 * XREFs of sub_18003DE44 @ 0x18003DE44
 * Callers:
 *     sub_1800C8750 @ 0x1800C8750 (sub_1800C8750.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall sub_18003DE44(int (__fastcall ***a1)(_QWORD, void *, __int64 *))
{
  bool v1; // si
  __int64 v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+50h] [rbp+20h] BYREF
  __int64 v8; // [rsp+58h] [rbp+28h] BYREF

  v1 = 0;
  v8 = 0LL;
  v7 = 0LL;
  if ( (**a1)(a1, &unk_1805F0D30, &v8) >= 0 )
  {
    v2 = v8;
    v3 = v7;
    if ( v7 )
    {
      v7 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL))(v2, &v7) >= 0 )
      v1 = (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 328LL))(v7, 4LL) != 0;
  }
  v4 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v1;
}
