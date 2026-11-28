/*
 * XREFs of IpNlpLeavePath @ 0x1C003AE40
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathForReuse @ 0x1C015EE20 (IppCleanupPathForReuse.c)
 */

__int64 __fastcall IpNlpLeavePath(__int64 *a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  __int64 result; // rax

  v1 = *a1;
  v2 = *(_DWORD *)(*a1 + 136) == 0;
  *(_DWORD *)(*a1 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v2 )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 136), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    IppCleanupPathForReuse(v1);
    return FsbFree(v1);
  }
  return result;
}
