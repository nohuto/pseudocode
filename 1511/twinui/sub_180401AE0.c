/*
 * XREFs of sub_180401AE0 @ 0x180401AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F6384 @ 0x1801F6384 (sub_1801F6384.c)
 *     sub_18025AEDC @ 0x18025AEDC (sub_18025AEDC.c)
 *     sub_18025AF10 @ 0x18025AF10 (sub_18025AF10.c)
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 *     sub_18040225C @ 0x18040225C (sub_18040225C.c)
 */

__int64 __fastcall sub_180401AE0(void *pData, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  HSTRING string; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  HSTRING v10; // [rsp+38h] [rbp-30h] BYREF

  v7 = 0LL;
  sub_1801F6384(&v10, L"Windows.Data.Xml.Dom.XmlDocument");
  v4 = sub_18025AEDC((__int64)v10, &v7);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = sub_18025AF10(&v7, &v9);
    if ( v4 >= 0 )
    {
      string = 0LL;
      v4 = sub_18040225C(v5, a2, &string);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v9 + 48LL))(v9, string);
        if ( v4 >= 0 )
          v4 = sub_180401BE0(pData);
      }
      if ( string )
        WindowsDeleteString(string);
    }
    sub_180008184(&v9);
  }
  sub_180008184(&v7);
  return (unsigned int)v4;
}
