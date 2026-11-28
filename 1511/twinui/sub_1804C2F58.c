/*
 * XREFs of sub_1804C2F58 @ 0x1804C2F58
 * Callers:
 *     sub_1804D3554 @ 0x1804D3554 (sub_1804D3554.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1804C2F58(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rax
  int v4; // [rsp+40h] [rbp-48h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(1LL, a1, 0LL, 1LL) >= 0 && v4 == 1 && MEMORY[0x10] == 3 )
  {
    v2 = MEMORY[0] - 0x414BB814026E516ELL;
    if ( MEMORY[0] == 0x414BB814026E516ELL )
      v2 = MEMORY[8] - 0x2248EF6F6D85CD83LL;
    if ( !v2 && MEMORY[0x20] == 17 )
      return *MEMORY[0x28] == 0xFF;
  }
  return v1;
}
