/*
 * XREFs of NetioAllocateAndGetIbftTable @ 0x1C009EE80
 * Callers:
 *     Ipv4pConfigureIscsiInterface @ 0x1C009B5D8 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C009EF50 (Ipv6pConfigureIscsiInterface.c)
 *     WfpAleValidateISCSIEndPoint @ 0x1C01469CC (WfpAleValidateISCSIEndPoint.c)
 * Callees:
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 */

__int64 __fastcall NetioAllocateAndGetIbftTable(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  char *v4; // rdi
  int v9; // esi
  unsigned int v10; // ebp
  char *PoolWithTag; // rax
  int AllParameters; // eax
  int v13; // ebx
  __int64 result; // rax
  BOOLEAN v15; // al
  int v16; // r8d

  v4 = 0LL;
  v9 = 0;
  v10 = 102;
  while ( 1 )
  {
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x2074654Eu);
    v4 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v13 = -1073741670;
      goto LABEL_7;
    }
    AllParameters = NsiGetAllParameters(4LL, 0LL, 0LL, a1, a2, PoolWithTag, v10, 0LL, 0, 0LL, 0);
    v13 = AllParameters;
    if ( AllParameters < 0 )
      goto LABEL_6;
    if ( AllParameters == 261 )
    {
      ++v9;
      v10 += 54;
    }
    v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v4 + 6));
    if ( v16 != v15 )
      break;
    if ( v13 != 261 )
      goto LABEL_16;
  }
  v13 = -1073741275;
LABEL_16:
  if ( v13 < 0 )
  {
LABEL_6:
    ExFreePoolWithTag(v4, 0);
LABEL_7:
    v4 = 0LL;
    v9 = 0;
  }
  *a4 = v9;
  result = (unsigned int)v13;
  *a3 = v4;
  return result;
}
