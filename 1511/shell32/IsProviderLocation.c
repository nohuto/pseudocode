/*
 * XREFs of IsProviderLocation @ 0x1804FEEE0
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x1804DE558 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetProviderCLSID @ 0x1804FE4E8 (GetProviderCLSID.c)
 */

__int64 __fastcall IsProviderLocation(__int64 a1)
{
  int ProviderCLSID; // eax
  unsigned int v2; // ecx
  __int64 v3; // rax
  GUID v5; // [rsp+20h] [rbp-28h] BYREF

  ProviderCLSID = GetProviderCLSID(a1, &v5);
  v2 = 0;
  if ( ProviderCLSID >= 0 )
  {
    v3 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v3 = *(_QWORD *)v5.Data4 - *(_QWORD *)GUID_NULL.Data4;
    if ( v3 )
      return 1;
  }
  return v2;
}
