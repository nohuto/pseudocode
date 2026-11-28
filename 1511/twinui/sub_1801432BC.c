/*
 * XREFs of sub_1801432BC @ 0x1801432BC
 * Callers:
 *     sub_1801119E0 @ 0x1801119E0 (sub_1801119E0.c)
 *     sub_180143290 @ 0x180143290 (sub_180143290.c)
 * Callees:
 *     sub_180113F18 @ 0x180113F18 (sub_180113F18.c)
 *     sub_1801433D4 @ 0x1801433D4 (sub_1801433D4.c)
 */

char __fastcall sub_1801432BC(__int64 a1)
{
  char v1; // di
  __int64 v2; // rsi
  char *i; // rbx
  float v4; // xmm6_4
  const WCHAR *v5; // r8
  __int64 v6; // rdx
  float v8; // xmm0_4
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v1 = 1;
  if ( (dword_180760964 & 1) == 0 )
  {
    dword_1807606EC = 1092605706;
    qword_180760710 = 0LL;
    dword_180760964 |= 1u;
    dword_180760704 = 1091043328;
    qword_1807606F8 = (__int64)L"SmallScreenEnhancements";
    dword_1807606F0 = 5;
    byte_1807606F4 = 1;
    dword_180760700 = 1;
    dword_180760708 = 5;
    byte_18076070C = 0;
  }
  v2 = 0LL;
  for ( i = (char *)&unk_1807606E8; *(_DWORD *)i != (_DWORD)a1; i += 24 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= 2 )
      return 0;
  }
  v4 = *((float *)i + 1);
  if ( !i[12]
    || (v5 = (const WCHAR *)*((_QWORD *)i + 2)) == 0LL
    || byte_1807606E0[v2]
    || sub_180113F18(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceCapabilities",
         v5,
         &v9) < 0
    || !v9 )
  {
    v6 = *((unsigned int *)i + 2);
    byte_1807606E0[v2] = 1;
    if ( (unsigned __int8)sub_1801433D4(a1, v6) )
      return v1;
    return 0;
  }
  v8 = (float)v9 / 1000.0;
  if ( *((_DWORD *)i + 2) == 4 )
  {
    if ( v8 <= v4 )
      return 0;
  }
  else if ( *((_DWORD *)i + 2) != 5 || v4 < v8 )
  {
    return 0;
  }
  return v1;
}
