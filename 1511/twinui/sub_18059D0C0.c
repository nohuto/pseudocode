/*
 * XREFs of sub_18059D0C0 @ 0x18059D0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AD4D8 @ 0x1800AD4D8 (sub_1800AD4D8.c)
 *     sub_1800AE9EC @ 0x1800AE9EC (sub_1800AE9EC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18059D0C0(__int64 a1, HSTRING *a2)
{
  HRESULT v4; // ebx
  HSTRING v5; // rbx
  INT32 v6; // eax
  HSTRING v7; // rbx
  INT32 result; // [rsp+20h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-28h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-10h]

  *a2 = 0LL;
  v4 = 0;
  if ( !(unsigned int)sub_1800AE9EC(*(HSTRING *)(a1 + 40), 0LL) )
    goto LABEL_14;
  v5 = *(HSTRING *)(a1 + 40);
  string1 = 0LL;
  sub_1800AD4D8(&hstringHeader, L"Windows.ContactsProvider.AddContact", 0x24u, 0x23u);
  v4 = WindowsCompareStringOrdinal(string1, v5, &result);
  if ( v4 >= 0 )
  {
    v6 = result;
    if ( result )
    {
      v7 = *(HSTRING *)(a1 + 40);
      string1 = 0LL;
      sub_1800AD4D8(&hstringHeader, L"Windows.ContactsProvider.ShowContact", 0x25u, 0x24u);
      v4 = WindowsCompareStringOrdinal(string1, v7, &result);
      v6 = result;
    }
    if ( v4 >= 0 )
    {
      if ( !v6 )
        v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 40), a2);
      if ( v4 >= 0 )
      {
LABEL_14:
        if ( !*a2 )
        {
          string1 = 0LL;
          sub_1800AD4D8(&hstringHeader, L"Windows.Contact.Call", 0x15u, 0x14u);
          return (unsigned int)WindowsDuplicateString(string1, a2);
        }
      }
    }
  }
  return (unsigned int)v4;
}
