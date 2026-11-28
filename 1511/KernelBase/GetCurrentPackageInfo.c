/*
 * XREFs of GetCurrentPackageInfo @ 0x180034230
 * Callers:
 *     <none>
 * Callees:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z @ 0x180034724 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAJIIIPEAE@Z.c)
 *     ?SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z @ 0x18003481C (-SizeAsPackageInfo@_DEPENDENCY_GRAPH@DependencyMiniRepository@ARI@@QEBAIIAEAI@Z.c)
 *     ?Win32FromResult@@YAKJ@Z @ 0x180035810 (-Win32FromResult@@YAKJ@Z.c)
 */

LONG __stdcall GetCurrentPackageInfo(const UINT32 flags, UINT32 *bufferLength, BYTE *buffer, UINT32 *count)
{
  ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *v8; // r14
  UINT32 v9; // eax
  bool v10; // cf
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // [rsp+58h] [rbp+10h] BYREF

  if ( !bufferLength || *bufferLength && !buffer || !count && buffer )
    return 87;
  if ( !ARI::Globals::packageId )
    return 15700;
  v8 = (ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH *)*((_QWORD *)ARI::Globals::ppg + 6);
  v9 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::SizeAsPackageInfo(v8, flags, &v14);
  v10 = *bufferLength < v9;
  *bufferLength = v9;
  if ( v10 )
  {
    if ( count )
      *count = v14;
    return 122;
  }
  else
  {
    v12 = v14;
    if ( count )
      *count = v14;
    v13 = ARI::DependencyMiniRepository::_DEPENDENCY_GRAPH::ConvertToPackageInfo(
            v8,
            flags,
            v12,
            *bufferLength,
            (struct PACKAGE_INFO *)buffer);
    if ( v13 < 0 )
      return Win32FromResult(v13);
    else
      return 0;
  }
}
