/*
 * XREFs of GetPackageInfo @ 0x180054020
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x180052104 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x1800521F4 (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 */

LONG __stdcall GetPackageInfo(
        PACKAGE_INFO_REFERENCE packageInfoReference,
        const UINT32 flags,
        UINT32 *bufferLength,
        BYTE *buffer,
        UINT32 *count)
{
  UINT32 *v8; // rbx
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *reserved; // r14
  UINT32 v10; // eax
  bool v11; // cf
  unsigned int v12; // r8d
  LONG result; // eax
  unsigned int v14; // [rsp+50h] [rbp+8h] BYREF

  if ( !packageInfoReference || !bufferLength || *bufferLength && !buffer )
    return 87;
  v8 = count;
  if ( !count )
  {
    if ( buffer )
      return 87;
  }
  reserved = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)packageInfoReference[6].reserved;
  v14 = 0;
  v10 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(reserved, flags, &v14);
  v11 = *bufferLength < v10;
  *bufferLength = v10;
  if ( v11 )
  {
    if ( v8 )
      *v8 = v14;
    return 122;
  }
  else
  {
    v12 = v14;
    if ( v8 )
      *v8 = v14;
    result = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
               reserved,
               flags,
               v12,
               *bufferLength,
               (struct PACKAGE_INFO *)buffer);
    if ( result < 0 )
    {
      if ( (result & 0x1FFF0000) == 0x70000 )
        return (unsigned __int16)result;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
