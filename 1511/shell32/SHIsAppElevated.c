/*
 * XREFs of SHIsAppElevated @ 0x1805061A0
 * Callers:
 *     SHIsCurrentAppElevated @ 0x1805061F4 (SHIsCurrentAppElevated.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x1800F0C8C (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 */

signed int __fastcall SHIsAppElevated(void *a1, _DWORD *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  signed int result; // eax
  bool v6; // sf
  bool v7; // [rsp+38h] [rbp+10h] BYREF
  bool v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  *a2 = 0;
  v4 = _LUAIsElevatedToken(a1, &v7, &v8);
  result = RtlNtStatusToDosError(v4);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
  {
    LOBYTE(v3) = v7;
    *a2 = v3;
  }
  return result;
}
