/*
 * XREFs of sub_18033DB0C @ 0x18033DB0C
 * Callers:
 *     sub_18033D640 @ 0x18033D640 (sub_18033D640.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802EE768 @ 0x1802EE768 (sub_1802EE768.c)
 *     sub_1802F4F50 @ 0x1802F4F50 (sub_1802F4F50.c)
 *     sub_180309EC0 @ 0x180309EC0 (sub_180309EC0.c)
 *     sub_18033D7F8 @ 0x18033D7F8 (sub_18033D7F8.c)
 *     sub_18033DC24 @ 0x18033DC24 (sub_18033DC24.c)
 *     sub_18033DEB4 @ 0x18033DEB4 (sub_18033DEB4.c)
 */

void __fastcall sub_18033DB0C(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v6; // esi
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // r8
  unsigned int v12; // [rsp+20h] [rbp-68h] BYREF
  __int64 v13; // [rsp+28h] [rbp-60h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  v6 = -2147467259;
  while ( *(_QWORD *)(a1 + 48) )
  {
    v7 = **(_DWORD **)(a1 + 40);
    v12 = v7;
    sub_1802F4F50((_QWORD *)(a1 + 40), 0LL);
    v6 = sub_1802EE768(a3, (__int64)&v12, &v13);
    if ( v6 >= 0 )
    {
      v8 = v13;
      if ( !v13 )
        break;
      sub_18033DC24(a1, v14, v7, a2);
      v9 = sub_180309EC0(v8);
      LOBYTE(v10) = 1;
      v6 = (**(__int64 (__fastcall ***)(__int64, _BYTE *, __int64))v9)(v9, v14, v10);
      if ( v6 >= 0 )
      {
        LOBYTE(v11) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
        sub_18033DEB4(a1, v7, v11);
        break;
      }
    }
  }
  if ( v6 < 0 )
  {
    sub_1801EBE40((_QWORD *)(a1 + 72));
    *(_BYTE *)(a1 + 120) = 1;
    sub_18033D7F8(a1, a2, a3);
    *(_BYTE *)(a1 + 120) = 0;
  }
}
