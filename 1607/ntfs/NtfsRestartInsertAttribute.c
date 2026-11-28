/*
 * XREFs of NtfsRestartInsertAttribute @ 0x1C00E1098
 * Callers:
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     NtfsRepairSwapAttributes @ 0x1C01BFB24 (NtfsRepairSwapAttributes.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

unsigned __int16 __fastcall NtfsRestartInsertAttribute(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        const void **a4,
        void *Src,
        unsigned int Size)
{
  char *v8; // rsi
  unsigned int v10; // eax
  int v11; // eax
  int v12; // edx
  size_t v13; // r8
  __int64 v14; // rcx
  unsigned __int16 result; // ax

  v8 = (char *)(a1 + a2);
  memmove(&v8[*(unsigned int *)(a3 + 4)], v8, *(_DWORD *)(a1 + 24) - a2);
  if ( Size || a4 )
  {
    if ( *(_BYTE *)(a3 + 8) )
    {
      v10 = *(unsigned __int16 *)(a3 + 10);
      if ( !(_WORD)v10 )
        v10 = *(unsigned __int16 *)(a3 + 32);
    }
    else
    {
      v10 = 24;
    }
    memmove(v8, (const void *)a3, v10);
    if ( a4 )
    {
      memmove(&v8[*(unsigned __int16 *)(a3 + 10)], a4[1], *(unsigned __int16 *)a4);
      memset(
        &v8[*(unsigned __int16 *)(a3 + 10) + *(unsigned __int16 *)a4],
        0,
        (int)(((*(unsigned __int16 *)a4 + 7) & 0xFFFFFFF8) - *(unsigned __int16 *)a4));
    }
    if ( Src )
    {
      if ( *(_BYTE *)(a3 + 8) )
        v11 = *(unsigned __int16 *)(a3 + 32);
      else
        v11 = *(unsigned __int16 *)(a3 + 20);
      memmove(&v8[v11], Src, Size);
      if ( *(_BYTE *)(a3 + 8) )
        v12 = *(unsigned __int16 *)(a3 + 32);
      else
        v12 = *(unsigned __int16 *)(a3 + 20);
      v13 = ((Size + 7) & 0xFFFFFFF8) - Size;
      v14 = Size + (__int64)v12;
    }
    else
    {
      v13 = (Size + 7) & 0xFFFFFFF8;
      v14 = *(unsigned __int16 *)(a3 + 20);
    }
    memset(&v8[v14], 0, v13);
  }
  else
  {
    memmove(v8, (const void *)a3, *(unsigned int *)(a3 + 4));
  }
  *(_DWORD *)(a1 + 24) += *(_DWORD *)(a3 + 4);
  result = *(_WORD *)(a3 + 14);
  if ( *(_WORD *)(a1 + 40) <= result )
    *(_WORD *)(a1 + 40) = ++result;
  if ( (*(_BYTE *)(a3 + 22) & 1) != 0 )
    ++*(_WORD *)(a1 + 18);
  return result;
}
