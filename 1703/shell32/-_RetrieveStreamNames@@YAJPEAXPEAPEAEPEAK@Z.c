/*
 * XREFs of ?_RetrieveStreamNames@@YAJPEAXPEAPEAEPEAK@Z @ 0x1803CA83C
 * Callers:
 *     ?EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z @ 0x1803C3E40 (-EnumResources@CFSItemResources@@UEAAJPEAPEAUIEnumResources@@@Z.c)
 *     ?_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z @ 0x1803C70B8 (-_CheckForStreamLoss@CFSTransfer@@AEAAJPEAX0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180095564 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

signed int __fastcall _RetrieveStreamNames(HANDLE FileHandle, unsigned __int8 **a2, unsigned int *a3)
{
  ULONG i; // edi
  signed int result; // eax
  unsigned __int8 *v8; // rsi
  int v9; // ebx
  PVOID FileInformation; // [rsp+30h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-40h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  for ( i = 544; ; i *= 2 )
  {
    result = CTLocalAllocPolicy::Alloc(FileHandle, 64, i, &FileInformation);
    if ( result < 0 )
      break;
    v8 = (unsigned __int8 *)FileInformation;
    v9 = NtQueryInformationFile(FileHandle, &IoStatusBlock, FileInformation, i, FileStreamInformation);
    if ( v9 >= 0 && IoStatusBlock.Information )
    {
      *a2 = v8;
      result = 0;
      *a3 = i;
      return result;
    }
    LocalFree(v8);
    if ( v9 >= 0 )
      return -2147024637;
    if ( v9 != -2147483643 && v9 != -1073741789 )
    {
      result = RtlNtStatusToDosError(v9);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
      return result;
    }
  }
  return result;
}
