/*
 * XREFs of sub_180210D30 @ 0x180210D30
 * Callers:
 *     sub_18020ED58 @ 0x18020ED58 (sub_18020ED58.c)
 *     sub_180211648 @ 0x180211648 (sub_180211648.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180113E18 @ 0x180113E18 (sub_180113E18.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180210B70 @ 0x180210B70 (sub_180210B70.c)
 *     sub_180212ED0 @ 0x180212ED0 (sub_180212ED0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180210D30(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  HSTRING v11; // [rsp+38h] [rbp-28h] BYREF
  PCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR v13[3]; // [rsp+48h] [rbp-18h] BYREF
  void *ppv; // [rsp+80h] [rbp+20h] BYREF

  v13[1] = (PCWSTR)-2LL;
  if ( *(_BYTE *)(a1 + 57) )
    v8 = sub_180210B70((__int64 *)a1);
  else
    v8 = 0;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 48LL))(a2, &v11);
    if ( v8 >= 0 )
    {
      v8 = sub_180113E18(&v11, &pszPath);
      if ( v8 >= 0 )
      {
        string = 0LL;
        v8 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 88LL))(a2, &string);
        if ( v8 >= 0 )
        {
          v8 = sub_180113E18(&string, v13);
          if ( v8 >= 0 )
          {
            ppv = 0LL;
            sub_180008184((__int64 *)&ppv);
            v8 = SHCreateItemFromParsingName(pszPath, 0LL, &stru_1805F5EB8, &ppv);
            if ( v8 >= 0 )
            {
              v8 = *(_BYTE *)(a1 + 57) ? sub_180212ED0(a1, ppv, pszPath, a3, v13[0]) : 0;
              if ( v8 >= 0 )
                v8 = (**(__int64 (__fastcall ***)(void *, const IID *, __int64))ppv)(ppv, &stru_1805F5EB8, a4);
            }
            sub_180008184((__int64 *)&ppv);
          }
        }
        if ( string )
          WindowsDeleteString(string);
      }
    }
    if ( v11 )
      WindowsDeleteString(v11);
  }
  return (unsigned int)v8;
}
