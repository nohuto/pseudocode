/*
 * XREFs of MPf_GetHcCapabilities @ 0x1C0018804
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00168C4 (USBPORT_StartDevice.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0021470 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_GetHcCapabilities(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v7; // [rsp+22h] [rbp-26h]
  int v8; // [rsp+24h] [rbp-24h]
  char v9; // [rsp+28h] [rbp-20h]

  v1 = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(v1 + 32) < 0x136u || !*(_QWORD *)(v1 + 976) )
    return 3221225474LL;
  v3 = *(_QWORD *)(a1 + 1088);
  v6 = 12;
  v4 = (*(__int64 (__fastcall **)(__int64, __int16 *))(v1 + 976))(v3, &v6);
  if ( v4 )
  {
    *(_DWORD *)(a1 + 2308) = 0;
    result = 3221225473LL;
    *(_BYTE *)(a1 + 5777) = 0;
  }
  else
  {
    if ( (unsigned __int16)v6 >= 8u && v7 )
    {
      LOBYTE(v4) = v8 != 0;
      *(_DWORD *)(a1 + 2308) = v4;
    }
    if ( (unsigned __int16)v6 < 0xCu || v7 < 2u )
      *(_BYTE *)(a1 + 5777) = 0;
    else
      *(_BYTE *)(a1 + 5777) = v9;
    return 0LL;
  }
  return result;
}
