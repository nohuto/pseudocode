/*
 * XREFs of sub_18005976C @ 0x18005976C
 * Callers:
 *     sub_1800594FC @ 0x1800594FC (sub_1800594FC.c)
 *     sub_180573B28 @ 0x180573B28 (sub_180573B28.c)
 *     sub_180574250 @ 0x180574250 (sub_180574250.c)
 *     sub_180575B48 @ 0x180575B48 (sub_180575B48.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005A430 @ 0x18005A430 (sub_18005A430.c)
 *     sub_18005AB04 @ 0x18005AB04 (sub_18005AB04.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18005976C(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  int v4; // eax
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  PCWSTR StringRawBuffer; // rax
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r9
  __int64 v13[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  sub_180008184(&v14);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v3 == (char *)sub_18005A430 )
    v4 = sub_18005A430(a1, &v14);
  else
    v4 = v3(a1, &v14);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v14;
    v16 = 0LL;
    sub_180008184(&v16);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 80LL))(v6, &v16);
    if ( v5 >= 0 )
    {
      v13[0] = 0LL;
      v5 = sub_18005AB04(&v16, v13);
      if ( v5 >= 0 )
      {
        v7 = v13[0];
        v15 = 0LL;
        sub_180008184(&v15);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v15);
        if ( v5 >= 0 )
        {
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 72LL))(v15, &string);
          if ( v5 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v11 = -1LL;
            do
              ++v11;
            while ( StringRawBuffer[v11] );
            v5 = sub_1800B2050(v10, v9, (_DWORD)StringRawBuffer, v11);
          }
          if ( string )
            WindowsDeleteString(string);
        }
        sub_180008184(&v15);
      }
      sub_180008184(v13);
    }
    sub_180008184(&v16);
  }
  sub_180008184(&v14);
  return (unsigned int)v5;
}
