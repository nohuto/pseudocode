/*
 * XREFs of sub_1804CA660 @ 0x1804CA660
 * Callers:
 *     sub_1804CA6F8 @ 0x1804CA6F8 (sub_1804CA6F8.c)
 *     sub_1804CD6A4 @ 0x1804CD6A4 (sub_1804CD6A4.c)
 * Callees:
 *     <none>
 */

char sub_1804CA660()
{
  int v0; // eax
  char v1; // cl
  int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v0 = dword_1807625A0;
  if ( dword_1807625A0 )
  {
LABEL_7:
    v1 = 1;
    if ( v0 == 1 )
      return v1;
    return 0;
  }
  v3 = 0;
  v4 = 4;
  if ( RegGetValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayTo", L"ShowMonitors", 0x18u, 0LL, &v3, &v4) )
  {
    v0 = 2;
    dword_1807625A0 = 2;
    goto LABEL_7;
  }
  if ( !v3 )
  {
    dword_1807625A0 = 2;
    return 0;
  }
  v1 = 1;
  dword_1807625A0 = 1;
  return v1;
}
