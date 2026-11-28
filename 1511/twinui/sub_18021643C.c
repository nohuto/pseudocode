/*
 * XREFs of sub_18021643C @ 0x18021643C
 * Callers:
 *     sub_180215F2C @ 0x180215F2C (sub_180215F2C.c)
 *     sub_1803D191C @ 0x1803D191C (sub_1803D191C.c)
 *     sub_180502B54 @ 0x180502B54 (sub_180502B54.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4734 @ 0x1801F4734 (sub_1801F4734.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18021643C(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdi
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 (__fastcall ***v8)(_QWORD, void *, __int64); // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  sub_1800C6098(a1 + 48, (__int64)&v9);
  if ( !*(_BYTE *)(a1 + 88) )
  {
    v8 = 0LL;
    v3 = *(_QWORD *)(a1 + 32);
    sub_180008184((__int64 *)&v8);
    v2 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64)))(*(_QWORD *)v3 + 120LL))(
           v3,
           &v8);
    if ( v2 >= 0 )
    {
      sub_180008184((__int64 *)(a1 + 96));
      v2 = (**v8)(v8, &unk_1806AAD90, a1 + 96);
    }
    sub_180008184((__int64 *)&v8);
  }
  sub_18014542C(&v9);
  if ( v2 >= 0 )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( v6 )
      v2 = sub_1801F4734(v6, v4, v5);
  }
  sub_180008184((__int64 *)(a1 + 32));
  return (unsigned int)v2;
}
