/*
 * XREFs of GetCurrentPackageInfo @ 0x18001FD40
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x18001FE64 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18001FF54 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // r14
  UINT32 v9; // eax
  bool v10; // cf
  LONG v11; // ebx
  unsigned int v13; // r8d
  int v14; // eax
  unsigned int v15; // [rsp+58h] [rbp+10h] BYREF

  if ( !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  RtlAcquireSRWLockShared(&ARI::Globals::packageInfoLock);
  if ( ARI::Globals::packageId )
  {
    v15 = 0;
    v8 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)ARI::Globals::ppg + 6);
    v9 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v8, flags, &v15);
    v10 = *bufferLength < v9;
    *bufferLength = v9;
    if ( v10 )
    {
      if ( count )
        *count = v15;
      v11 = 122;
    }
    else
    {
      v13 = v15;
      if ( count )
        *count = v15;
      v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
              v8,
              flags,
              v13,
              *bufferLength,
              (struct PACKAGE_INFO *)buffer);
      v11 = v14;
      if ( v14 < 0 )
      {
        if ( (v14 & 0x1FFF0000) == 0x70000 )
          v11 = (unsigned __int16)v14;
      }
      else
      {
        v11 = 0;
      }
    }
  }
  else
  {
    v11 = 15700;
  }
  RtlReleaseSRWLockShared(&ARI::Globals::packageInfoLock);
  return v11;
}
