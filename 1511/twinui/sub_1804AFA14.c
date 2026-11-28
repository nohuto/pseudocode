/*
 * XREFs of sub_1804AFA14 @ 0x1804AFA14
 * Callers:
 *     sub_1804AFB74 @ 0x1804AFB74 (sub_1804AFB74.c)
 * Callees:
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 */

__int64 sub_1804AFA14(__int64 a1, DirectUI::Element *a2, __int64 a3, ...)
{
  int v4; // ebx
  DirectUI::Element *v6; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, DirectUI::Element *);
  v4 = sub_180548304(
         (unsigned int)&stru_18075D9E0,
         (unsigned int)L"accountsCommandsLink",
         (_DWORD)a2,
         0,
         0LL,
         (__int64)va);
  if ( v4 >= 0 && v6 != a2 )
  {
    v4 = -2147418113;
    DirectUI::Element::Destroy(v6, 1);
  }
  return (unsigned int)v4;
}
