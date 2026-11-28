/*
 * XREFs of ?GetDirectoryCount@CCacheInstance@@QEBAHXZ @ 0x18056C720
 * Callers:
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180567860 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCacheInstance::GetDirectoryCount(CCacheInstance *this)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *((_QWORD *)this + 4);
  result = 0LL;
  if ( v1 )
    return *(unsigned int *)(v1 + 64);
  return result;
}
