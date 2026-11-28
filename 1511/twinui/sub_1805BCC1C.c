/*
 * XREFs of sub_1805BCC1C @ 0x1805BCC1C
 * Callers:
 *     sub_1805B6A10 @ 0x1805B6A10 (sub_1805B6A10.c)
 * Callees:
 *     sub_1802CA70C @ 0x1802CA70C (sub_1802CA70C.c)
 */

unsigned __int64 __fastcall sub_1805BCC1C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+38h] [rbp+10h] BYREF

  v4 = (unsigned int)a1;
  if ( !dword_180762944 )
    dword_180762944 = 2 - sub_1802CA70C(a1, (const WCHAR *)L"LauncherGridControl_CompressedRetryTimer", 0, a4);
  if ( (unsigned int)v4 >= 5 )
    v4 = 5LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  if ( dword_180762944 == 1 )
    v5 = qword_1806DBFA0[v4];
  else
    v5 = qword_1806DBFD0[v4];
  return SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + v5;
}
