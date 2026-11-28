/*
 * XREFs of sub_180465610 @ 0x180465610
 * Callers:
 *     sub_180465C70 @ 0x180465C70 (sub_180465C70.c)
 * Callees:
 *     sub_18008C238 @ 0x18008C238 (sub_18008C238.c)
 *     sub_1800B79AC @ 0x1800B79AC (sub_1800B79AC.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180462A60 @ 0x180462A60 (sub_180462A60.c)
 *     sub_1804670A8 @ 0x1804670A8 (sub_1804670A8.c)
 *     sub_1804E4028 @ 0x1804E4028 (sub_1804E4028.c)
 *     sub_18051C38C @ 0x18051C38C (sub_18051C38C.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180465610(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rsi
  signed int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rcx
  _QWORD v9[5]; // [rsp+28h] [rbp-28h] BYREF
  volatile signed __int32 *v10; // [rsp+80h] [rbp+30h] BYREF
  _QWORD *v11; // [rsp+88h] [rbp+38h] BYREF
  volatile signed __int32 *v12; // [rsp+90h] [rbp+40h] BYREF
  char v13; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( *(_QWORD *)(a1 + 56) )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &xmmword_180623300,
                           a2);
  v10 = 0LL;
  v4 = (__int64 *)(a1 + 48);
  if ( *(_QWORD *)(a1 + 48) )
  {
    sub_18008C238(&v10);
    v5 = sub_1800B79AC(v4, (const IID *)dword_1805EF050, (LPVOID *)&v10, 0);
  }
  else
  {
    v5 = 0;
  }
  if ( v5 >= 0 )
  {
    memset(v9, 0, 32);
    v5 = sub_1804670A8(a1, v9);
    if ( v5 >= 0 )
    {
      v11 = v9;
      v12 = v10;
      v6 = (__int64 *)sub_180462A60((__int64)&v13, &v12, &v11);
      v7 = 0LL;
      if ( &v11 != (_QWORD **)v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
      }
      v11 = *(_QWORD **)(a1 + 56);
      *(_QWORD *)(a1 + 56) = v7;
      sub_18051C38C(&v11);
      sub_18051C38C(&v13);
      v5 = *(_QWORD *)(a1 + 56) == 0LL ? 0x8007000E : 0;
      sub_1800D9E60(v4);
    }
    sub_1804E4028(v9);
  }
  sub_18008C238(&v10);
  if ( v5 >= 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(__int64, __int128 *, _QWORD *))(*(_QWORD *)(a1 + 56) + 16LL))(
                           *(_QWORD *)(a1 + 56) + 16LL,
                           &xmmword_180623300,
                           a2);
  return (unsigned int)v5;
}
