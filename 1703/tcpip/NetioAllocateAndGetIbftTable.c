/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C0091518
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C00913CC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01457CC (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4, __int16 a5)
{
  char *v5; // rbx
  int v7; // esi
  char *PoolWithTag; // rax
  int AllParameters; // edi
  __int64 result; // rax

  v5 = 0LL;
  v7 = 0;
  while ( 1 )
  {
    if ( v5 )
      ExFreePoolWithTag(v5, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)(54 * v7 + 102), 0x2074654Eu);
    v5 = PoolWithTag;
    if ( !PoolWithTag )
    {
      AllParameters = -1073741670;
      goto LABEL_7;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, PoolWithTag, 54 * v7 + 102, 0LL, 0, 0LL, 0);
    if ( AllParameters < 0 )
      goto LABEL_6;
    if ( AllParameters == 261 )
      ++v7;
    if ( (a5 == 2) != IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v5 + 6)) )
      break;
    if ( AllParameters != 261 )
      goto LABEL_16;
  }
  AllParameters = -1073741275;
LABEL_16:
  if ( AllParameters < 0 )
  {
LABEL_6:
    ExFreePoolWithTag(v5, 0);
LABEL_7:
    v5 = 0LL;
    v7 = 0;
  }
  *a4 = v7;
  result = (unsigned int)AllParameters;
  *a3 = v5;
  return result;
}
