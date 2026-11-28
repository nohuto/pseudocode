/*
 * XREFs of sub_18023F280 @ 0x18023F280
 * Callers:
 *     sub_18023D81C @ 0x18023D81C (sub_18023D81C.c)
 *     sub_180246064 @ 0x180246064 (sub_180246064.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18023F280(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-50h]
  __int64 v12; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.System.UserProfile.GlobalizationPreferences", 0x34u, 0x33u);
  v3 = v15;
  sub_180008184(&v12);
  ActivationFactory = RoGetActivationFactory(v3, &unk_1806205C0, &v12);
  if ( ActivationFactory >= 0 )
  {
    v5 = v12;
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v5 + 80LL))(v5, &string);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v9 = -1LL;
      do
        ++v9;
      while ( StringRawBuffer[v9] );
      ActivationFactory = sub_1800B2050(v8, v7, StringRawBuffer, v9, v11, a2);
    }
    if ( string )
      WindowsDeleteString(string);
  }
  sub_180008184(&v12);
  return (unsigned int)ActivationFactory;
}
