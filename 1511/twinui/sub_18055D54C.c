/*
 * XREFs of sub_18055D54C @ 0x18055D54C
 * Callers:
 *     sub_180007C60 @ 0x180007C60 (sub_180007C60.c)
 *     sub_18049C480 @ 0x18049C480 (sub_18049C480.c)
 *     sub_18055313C @ 0x18055313C (sub_18055313C.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 sub_18055D54C()
{
  LSTATUS v0; // eax
  unsigned int v1; // ecx
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v0 = sub_180113F18(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Server",
         (const WCHAR *)L"ClientExperienceEnabled",
         &v3);
  v1 = 0;
  if ( v0 >= 0 )
    return v3 != 0;
  return v1;
}
