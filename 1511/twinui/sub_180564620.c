/*
 * XREFs of sub_180564620 @ 0x180564620
 * Callers:
 *     sub_18035F2AC @ 0x18035F2AC (sub_18035F2AC.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 */

__int64 sub_180564620()
{
  unsigned int v0; // esi
  const WCHAR **v1; // rbx
  int v2; // edi
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = -1;
  v1 = (const WCHAR **)&unk_1806D7CB8;
  v2 = 0;
  while ( sub_180113F18((HKEY)*v1, v1[1], (const WCHAR *)L"DisableLockWorkstation", &v4) < 0 || !v4 )
  {
    ++v2;
    v1 += 2;
    if ( (unsigned __int64)v2 >= 3 )
      return v0;
  }
  return 0;
}
