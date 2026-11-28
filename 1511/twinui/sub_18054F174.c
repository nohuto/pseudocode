/*
 * XREFs of sub_18054F174 @ 0x18054F174
 * Callers:
 *     sub_18054F33C @ 0x18054F33C (sub_18054F33C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054F250 @ 0x18054F250 (sub_18054F250.c)
 */

__int64 __fastcall sub_18054F174(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v12 = 0;
  v7 = sub_18054F250(a3, &v12);
  if ( v7 >= 0 )
  {
    v8 = *a1;
    v11[0] = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(v8 + 104))(a1, v11);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)v11[0] + 64LL))(v11[0], a2, v12);
      if ( v7 >= 0 )
      {
        v9 = v11[0];
        *a4 = v11[0];
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v11[0] + 16LL))(v11[0]);
    }
  }
  return (unsigned int)v7;
}
