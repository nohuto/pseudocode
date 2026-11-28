/*
 * XREFs of sub_180556368 @ 0x180556368
 * Callers:
 *     sub_180555D70 @ 0x180555D70 (sub_180555D70.c)
 *     sub_180556450 @ 0x180556450 (sub_180556450.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_18047A9C8 @ 0x18047A9C8 (sub_18047A9C8.c)
 */

char __fastcall sub_180556368(__int64 a1)
{
  __int64 v1; // rdi
  bool v2; // si
  __int64 v4; // rdi
  HSTRING *v5; // rax
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v8; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v9; // [rsp+30h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = 0;
  if ( v1 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v1 + 56LL))(v1, &v8) >= 0 && v8 )
  {
    if ( v8 <= 1 )
    {
      v4 = *(_QWORD *)(a1 + 8);
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v4 + 48LL))(v4, 0LL, &string) >= 0 )
      {
        v5 = sub_180478FE4(&v9);
        v2 = sub_18047A9C8(&string, v5);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
