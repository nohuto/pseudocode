/*
 * XREFs of OpenRegistryInternationalKeyWrapper @ 0x180019B60
 * Callers:
 *     sub_180019394 @ 0x180019394 (sub_180019394.c)
 *     sub_18001A8F0 @ 0x18001A8F0 (sub_18001A8F0.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180019C00 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall OpenRegistryInternationalKeyWrapper(_QWORD *a1, HANDLE *a2)
{
  unsigned int v3; // edi
  HANDLE v4; // rbx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a2 != &gNlsProcessLocalCache )
  {
    v3 = OpenRegistryInternationalKey(&Handle, 131097LL);
LABEL_3:
    v4 = Handle;
    goto LABEL_4;
  }
  if ( gNlsProcessLocalCache )
  {
    v4 = gNlsProcessLocalCache;
    v3 = 1;
    goto LABEL_4;
  }
  v3 = OpenRegistryInternationalKey(&Handle, 131097LL);
  if ( !v3 )
    goto LABEL_3;
  v4 = (HANDLE)_InterlockedCompareExchange64(
                 (volatile signed __int64 *)&gNlsProcessLocalCache,
                 (signed __int64)Handle,
                 0LL);
  if ( !v4 )
    goto LABEL_3;
  if ( Handle )
    NtClose(Handle);
LABEL_4:
  *a1 = v4;
  return v3;
}
