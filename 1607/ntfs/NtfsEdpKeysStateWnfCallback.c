/*
 * XREFs of NtfsEdpKeysStateWnfCallback @ 0x1C01A98A0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 */

__int64 __fastcall NtfsEdpKeysStateWnfCallback(__int64 a1, _QWORD *a2)
{
  int v2; // ebx
  void *v3; // rsp
  _BYTE v5[496]; // [rsp+20h] [rbp-230h] BYREF
  int v6; // [rsp+250h] [rbp+0h] BYREF
  int v7; // [rsp+254h] [rbp+4h] BYREF
  int v8; // [rsp+258h] [rbp+8h] BYREF
  __int64 v9; // [rsp+25Ch] [rbp+Ch]
  int v10; // [rsp+264h] [rbp+14h]

  v2 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0LL;
  v10 = 0;
  if ( *a2 == WNF_EDP_DPL_KEYS_STATE )
  {
    v6 = 16;
    v2 = ExQueryWnfStateData(a1, &v7, &v8, &v6);
    if ( v2 >= 0 )
    {
      if ( v6 == 16 && v7 )
      {
        if ( !HIDWORD(v9) )
          dword_1C0078E70 &= ~0x10000000u;
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  else if ( *a2 == WNF_EDP_DPL_KEYS_DROPPING )
  {
    dword_1C0078E70 |= 0x10000000u;
    v3 = alloca(560LL);
    v2 = NtfsInitializeLocalIrpContext(0LL, (__int64)v5);
    if ( v2 >= 0 )
      NtfsForEachVcb((__int64)v5, 0LL, 0LL, (__int64)NtfsEdpClearKeysFromMemoryWorker, 0LL, 1, 0);
  }
  return (unsigned int)v2;
}
