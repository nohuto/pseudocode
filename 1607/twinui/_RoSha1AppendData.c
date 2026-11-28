/*
 * XREFs of _RoSha1AppendData @ 0x1804EA5DC
 * Callers:
 *     ?GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z @ 0x1804E578C (-GuidFromName@detail@Ro@@YAJAEBU_GUID@@PEBXKPEAU3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RoSha1AppendData(__int64 a1, unsigned __int64 a2, UCHAR *a3)
{
  int v3; // ecx
  NTSTATUS v4; // eax

  if ( a2 > 0xFFFFFFFF )
    return (unsigned int)-2147418113;
  v4 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(a1 + 16), a3, a2, 0) | 0x10000000;
  v3 = 0;
  if ( v4 < 0 )
    v3 = v4;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return 0LL;
}
