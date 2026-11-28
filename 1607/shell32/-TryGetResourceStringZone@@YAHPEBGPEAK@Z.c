/*
 * XREFs of ?TryGetResourceStringZone@@YAHPEBGPEAK@Z @ 0x18047C948
 * Callers:
 *     ?_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PEAGI@Z @ 0x18016F044 (-_DiscoverLocalizedName@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEBUtagWIN32_FIND_DATA_EX@@PE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180384530 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?ParseResourceStringInfo@@YAJPEAGKPEAPEAGPEAK2@Z @ 0x18047C6E4 (-ParseResourceStringInfo@@YAJPEAGKPEAPEAGPEAK2@Z.c)
 */

__int64 __fastcall TryGetResourceStringZone(char *a1, unsigned int *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rdx
  struct IUnknown *v7; // rdx
  __int64 v8; // r8
  unsigned __int16 *v9; // [rsp+30h] [rbp-238h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-230h] BYREF
  ULONG Value; // [rsp+3Ch] [rbp-22Ch] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-228h] BYREF

  memset_0(v12, 0, 0x208uLL);
  *a2 = -1;
  v4 = 0;
  v9 = 0LL;
  if ( (int)StringCchCopyW((char *)v12, 260LL, a1) < 0 || ParseResourceStringInfo(v12, v5, &v9, &v10, &Value) )
    return 0LL;
  LOBYTE(v4) = (int)SHMapUrlToZoneEx(v9, v7, v8, a2) >= 0;
  return v4;
}
