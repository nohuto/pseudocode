/*
 * XREFs of sub_180384FE0 @ 0x180384FE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18037F6B8 @ 0x18037F6B8 (sub_18037F6B8.c)
 *     sub_1803864B4 @ 0x1803864B4 (sub_1803864B4.c)
 *     sub_180386D90 @ 0x180386D90 (sub_180386D90.c)
 *     sub_180386EDC @ 0x180386EDC (sub_180386EDC.c)
 *     sub_180387034 @ 0x180387034 (sub_180387034.c)
 *     sub_180389514 @ 0x180389514 (sub_180389514.c)
 */

__int64 __fastcall sub_180384FE0(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v5; // r8d
  char v6; // al
  char v8; // [rsp+30h] [rbp-D0h] BYREF
  char v9; // [rsp+31h] [rbp-CFh] BYREF
  char v10; // [rsp+32h] [rbp-CEh] BYREF
  char v11; // [rsp+33h] [rbp-CDh] BYREF
  __int64 v12[26]; // [rsp+40h] [rbp-C0h] BYREF

  v4 = 2;
  if ( !*(_BYTE *)(a1 + 353) )
    sub_1803864B4();
  sub_180389514(v12);
  if ( v5 >= 0 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 184LL))(a2, v12) >= 0 )
  {
    sub_180386D90(a1, a2, (unsigned int)v12, (unsigned int)&v9, (__int64)&v8);
    sub_180386EDC(a1, a2, (unsigned int)v12, (unsigned int)&v11, (__int64)&v10);
    v6 = sub_180387034(a1, a2, v12);
    if ( v9 && v6 && v11 )
    {
      v4 = 0;
    }
    else if ( v9 != v8 && v8 && v6 && v10 )
    {
      v4 = 1;
    }
  }
  sub_18037F6B8(v12);
  return v4;
}
