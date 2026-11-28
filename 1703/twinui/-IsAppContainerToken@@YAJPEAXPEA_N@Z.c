/*
 * XREFs of ?IsAppContainerToken@@YAJPEAXPEA_N@Z @ 0x1804AD498
 * Callers:
 *     ?IsRunningInAppContainer@@YAJPEAXPEA_N@Z @ 0x1804AD508 (-IsRunningInAppContainer@@YAJPEAXPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAppContainerToken(void *hToken, bool *pfIsAppContainerToken)
{
  unsigned int v2; // ebx
  int v4; // eax
  signed int v5; // eax
  unsigned int ulIsAppContainerToken; // [rsp+48h] [rbp+10h] BYREF
  unsigned int ulSize; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  ulIsAppContainerToken = 0;
  ulSize = 0;
  *pfIsAppContainerToken = 0;
  v4 = NtQueryInformationToken(hToken, TokenIsAppContainer, &ulIsAppContainerToken, 4u, &ulSize);
  if ( v4 < 0 )
  {
    v5 = RtlNtStatusToDosError(v4);
    if ( v5 > 0 )
      v5 = (unsigned __int16)v5 | 0x80070000;
    if ( v5 >= 0 )
      return (unsigned int)-2147467259;
    return (unsigned int)v5;
  }
  else
  {
    *pfIsAppContainerToken = ulIsAppContainerToken != 0;
  }
  return v2;
}
