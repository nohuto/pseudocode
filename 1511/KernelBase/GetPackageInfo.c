/*
 * XREFs of GetPackageInfo @ 0x18006F680
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x180034724 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18003481C (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  char v7; // bp
  UINT32 *v8; // rbx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *reserved; // r14
  UINT32 v10; // eax
  bool v11; // cf
  unsigned int v13; // r8d
  signed int v14; // eax
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF

  v7 = flags;
  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer )
    return 87;
  v8 = count;
  if ( !count )
  {
    if ( buffer )
      return 87;
  }
  reserved = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[6].reserved;
  v10 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, &v15);
  v11 = *bufferLength < v10;
  *bufferLength = v10;
  if ( v11 )
  {
    if ( v8 )
      *v8 = v15;
    return 122;
  }
  else
  {
    v13 = v15;
    if ( v8 )
      *v8 = v15;
    v14 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
            reserved,
            v7,
            v13,
            *bufferLength,
            (struct PACKAGE_INFO *)buffer);
    if ( v14 < 0 )
      return Win32FromResult(v14);
    else
      return 0;
  }
}
