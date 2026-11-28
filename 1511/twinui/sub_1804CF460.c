/*
 * XREFs of sub_1804CF460 @ 0x1804CF460
 * Callers:
 *     sub_1804CA0C4 @ 0x1804CA0C4 (sub_1804CA0C4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804CF460(__int64 a1, unsigned __int64 a2, UCHAR *a3)
{
  int v3; // ecx
  NTSTATUS v4; // eax
  int v5; // eax

  if ( a2 > 0xFFFFFFFF )
    return (unsigned int)-2147418113;
  v4 = BCryptHashData(*(BCRYPT_HASH_HANDLE *)(a1 + 16), a3, a2, 0);
  v3 = 0;
  v5 = v4 | 0x10000000;
  if ( v5 < 0 )
    v3 = v5;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return 0LL;
}
