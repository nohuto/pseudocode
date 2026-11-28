/*
 * XREFs of FindVersionResourceSafe @ 0x180026D80
 * Callers:
 *     GetFileVersionInfoByHandle @ 0x180021AB0 (GetFileVersionInfoByHandle.c)
 *     MergeLNFixedVerInfo @ 0x180024DDC (MergeLNFixedVerInfo.c)
 *     GetFileVersionInfoExW @ 0x180025080 (GetFileVersionInfoExW.c)
 *     GetFileVersionInfoSizeExW @ 0x180025740 (GetFileVersionInfoSizeExW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindVersionResourceSafe(int a1, __int64 a2, int *a3)
{
  bool v4; // cc
  int v5; // eax
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( (int)LdrResSearchResource(a2, &unk_18017D8C8, 3LL, a1 != 0 ? 4360 : 4352, v7, &v8, 0LL, 0LL) < 0 )
    return 0LL;
  v4 = v8 <= 0xFFFFFFFF;
  v5 = -1;
  if ( v8 <= 0xFFFFFFFF )
    v5 = v8;
  *a3 = v5;
  if ( v4 )
    return v7[0];
  else
    return 0LL;
}
