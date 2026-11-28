/*
 * XREFs of ??_G?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F27B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006F514 (--1-$CDynamicConfig@_K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::`scalar deleting destructor'(
        volatile signed __int32 **Block,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl

  v4 = a2;
  Microsoft::Diagnostics::CDynamicConfig<unsigned __int64>::~CDynamicConfig<unsigned __int64>(Block, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    operator delete(Block);
  return Block;
}
