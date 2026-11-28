/*
 * XREFs of IpNlpLeavePath @ 0x1C0070FB0
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 */

__int64 __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 result; // rax

  v1 = *a1;
  v2 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  *(_DWORD *)(v1 + 148) = (v2 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v2) >> 1)) >> 8;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 144), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return IppCleanupPathPrimitive(v1);
  return result;
}
