/*
 * XREFs of sub_1801FF690 @ 0x1801FF690
 * Callers:
 *     sub_18020039C @ 0x18020039C (sub_18020039C.c)
 * Callees:
 *     sub_180113D20 @ 0x180113D20 (sub_180113D20.c)
 *     sub_180113DF4 @ 0x180113DF4 (sub_180113DF4.c)
 */

__int64 __fastcall sub_1801FF690(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // eax
  HSTRING v5; // rbx
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  if ( *(_DWORD *)(a1 + 168) == 1 )
  {
    string = 0LL;
    v4 = sub_180113DF4((__int64)&string, &v8);
    v5 = string;
    v3 = v4;
    if ( v4 >= 0 )
      sub_180113D20((HSTRING *)(**(_QWORD **)(a1 + 176) + 16LL), &string);
    if ( v5 )
      WindowsDeleteString(v5);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
