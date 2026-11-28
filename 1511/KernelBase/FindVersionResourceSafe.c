/*
 * XREFs of FindVersionResourceSafe @ 0x18000CBA8
 * Callers:
 *     MergeLNFixedVerInfo @ 0x18000BA18 (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoExW @ 0x18000BF80 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x18000C1D0 (GetFileVersionInfoSizeExW.c)
 *     GetFileVersionInfoByHandle @ 0x180053DB0 (GetFileVersionInfoByHandle.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, _DWORD *a3)
{
  __int64 v4; // r9
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v4 = 4352LL;
  if ( a1 )
    v4 = 4360LL;
  v7 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_1800D0868, 3LL, v4, v6, &v7, 0LL, 0LL) >= 0 )
  {
    if ( v7 <= 0xFFFFFFFF )
    {
      *a3 = v7;
      return v6[0];
    }
    *a3 = -1;
  }
  return 0LL;
}
