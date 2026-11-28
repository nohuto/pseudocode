/*
 * XREFs of sub_180285C34 @ 0x180285C34
 * Callers:
 *     sub_18028645C @ 0x18028645C (sub_18028645C.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

int __fastcall sub_180285C34(__int64 a1, DWORD *a2, DWORD *a3, int *a4)
{
  DWORD SysColor; // eax
  int v8; // ecx
  int result; // eax

  *a2 = 14110208;
  *a3 = 10377728;
  *a4 = 0xFFFFFF;
  if ( *(_BYTE *)(a1 + 113) )
  {
    if ( !(unsigned int)sub_18005E6E0() )
    {
      result = 14916674;
      *a2 = 14916674;
      *a3 = 14916674;
      return result;
    }
    *a2 = GetSysColor(13);
    SysColor = GetSysColor(13);
    v8 = 14;
  }
  else
  {
    result = sub_18005E6E0();
    if ( !result )
      return result;
    *a2 = GetSysColor(15);
    SysColor = GetSysColor(15);
    v8 = 18;
  }
  *a3 = SysColor;
  result = GetSysColor(v8);
  *a4 = result;
  return result;
}
