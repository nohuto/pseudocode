/*
 * XREFs of sub_1804E14B0 @ 0x1804E14B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800114B4 @ 0x1800114B4 (sub_1800114B4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DCB20 @ 0x1801DCB20 (sub_1801DCB20.c)
 *     sub_1801DCB80 @ 0x1801DCB80 (sub_1801DCB80.c)
 *     sub_1804E1064 @ 0x1804E1064 (sub_1804E1064.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804E14B0(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  char v10; // [rsp+78h] [rbp+38h] BYREF

  if ( *(_DWORD *)(a1 + 48) )
  {
    if ( (a3 & 0x20) != 0 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v9) >= 0 )
    {
      if ( (_DWORD)v9 )
      {
        sub_1801DCB80((__int64 *)(a1 - 72), a2);
      }
      else if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)a2 + 24LL))(a2, &v10) >= 0 )
      {
        v8[0] = a1 - 72;
        v8[1] = &v10;
        sub_1804E1064((__int64)v8);
      }
    }
    if ( (a3 & 0x10) != 0 )
    {
      v9 = 0LL;
      sub_1800CA7D0(&v9);
      if ( (int)sub_1801DCB20(a1 - 72, a2, (__int64)&v9) >= 0 )
        sub_1800114B4(v6, a2, v9);
      sub_1800CA7D0(&v9);
    }
  }
  return 0LL;
}
