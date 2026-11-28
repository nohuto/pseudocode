/*
 * XREFs of ?IsPPIAppLaunchHwndCheckEnabled@@YA_NXZ @ 0x180466078
 * Callers:
 *     ?QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z @ 0x1804661B4 (-QueryInsertApp@PPILayoutOperation@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsPPIAppLaunchHwndCheckEnabled()
{
  TRIBIT v0; // ecx
  __int64 result; // rax
  unsigned int dataByteCount; // [rsp+50h] [rbp+8h] BYREF
  unsigned int type; // [rsp+58h] [rbp+10h] BYREF
  unsigned int data; // [rsp+60h] [rbp+18h] BYREF

  v0 = s_shouldUse_2;
  if ( s_shouldUse_2 )
  {
LABEL_7:
    result = 1LL;
    if ( v0 == TRIBIT_TRUE )
      return result;
    return 0LL;
  }
  type = 0;
  dataByteCount = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\FlightedFeatures",
         L"PPIAppLaunchHwndCheck",
         0x10010u,
         &type,
         &data,
         &dataByteCount) )
  {
    v0 = TRIBIT_FALSE;
    s_shouldUse_2 = TRIBIT_FALSE;
    goto LABEL_7;
  }
  result = 1LL;
  if ( data == 1 )
  {
    s_shouldUse_2 = TRIBIT_TRUE;
    return result;
  }
  s_shouldUse_2 = TRIBIT_FALSE;
  return 0LL;
}
