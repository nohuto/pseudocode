/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x1802D0C28
 * Callers:
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x180464F00 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z @ 0x1802D0A88 (-GetProviderCLSID@@YAJPEAUILocationDescription@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  __int64 v1; // rcx
  bool v2; // zf
  unsigned int v3; // ecx
  struct _GUID v5; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)GetProviderCLSID(a1, &v5) < 0 )
    return 0;
  v1 = *(_QWORD *)&v5.Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v5.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v1 = *(_QWORD *)v5.Data4 - *(_QWORD *)GUID_NULL.Data4;
  v2 = v1 == 0;
  v3 = 1;
  if ( v2 )
    return 0;
  return v3;
}
