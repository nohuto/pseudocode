/*
 * XREFs of sub_180564F2C @ 0x180564F2C
 * Callers:
 *     sub_18056468C @ 0x18056468C (sub_18056468C.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_180564F2C(__int64 a1, POINT a2, bool *a3)
{
  HWND v4; // rax
  WCHAR ClassName[264]; // [rsp+30h] [rbp-228h] BYREF

  *a3 = 0;
  v4 = WindowFromPoint(a2);
  if ( v4 )
  {
    LODWORD(v4) = GetClassNameW(v4, ClassName, 260);
    if ( (_DWORD)v4 )
    {
      LODWORD(v4) = CompareStringOrdinal(ClassName, -1, L"#32768", -1, 1);
      *a3 = (_DWORD)v4 == 2;
    }
  }
  return (int)v4;
}
