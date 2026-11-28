/*
 * XREFs of ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180006D90
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180004A40 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x180005050 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x1800064F0 (-Initialize@CPenSession@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

int __fastcall StringSd::GetSecurityDescriptor(LPCWSTR *this, void **a2)
{
  int result; // eax

  if ( !a2 )
    return -2147024809;
  if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(*this, 1u, a2, 0LL) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
