/*
 * XREFs of sub_180478DD0 @ 0x180478DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18045E558 @ 0x18045E558 (sub_18045E558.c)
 *     sub_180478440 @ 0x180478440 (sub_180478440.c)
 *     sub_180487FB4 @ 0x180487FB4 (sub_180487FB4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180478DD0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ecx
  unsigned int i; // esi
  unsigned int v5; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned int v8; // [rsp+60h] [rbp+30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  sub_18045E558(a1, a2, 0);
  v8 = 0;
  v9 = 0LL;
  sub_180008184(&v9);
  if ( (int)sub_180478440(a1 - 8, (__int64)&xmmword_1806C9290, &v9) >= 0
    && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 56LL))(v9, &v8) >= 0 )
  {
    v3 = v8;
    *(_DWORD *)(a1 + 500) = v8;
    for ( i = 0; ; ++i )
    {
      v5 = 2;
      if ( v3 < 2 )
        v5 = v3;
      if ( i >= v5 )
        break;
      string = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, i, &string) >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        sub_180487FB4(a1 + 416, i, StringRawBuffer);
      }
      if ( string )
        WindowsDeleteString(string);
      v3 = v8;
    }
  }
  return sub_180008184(&v9);
}
