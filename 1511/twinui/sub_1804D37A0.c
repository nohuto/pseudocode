/*
 * XREFs of sub_1804D37A0 @ 0x1804D37A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 */

__int64 __fastcall sub_1804D37A0(__int64 a1)
{
  int DeviceInterfaceChallengeContext; // edi
  _RTL_CRITICAL_SECTION *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C6098(a1 + 72, (__int64)&v4);
  if ( *(_DWORD *)(a1 + 112) )
  {
    DeviceInterfaceChallengeContext = -2147483634;
  }
  else
  {
    DeviceInterfaceChallengeContext = DafCreateDeviceInterfaceChallengeContext(*(_QWORD *)(a1 + 40), a1 + 120);
    if ( DeviceInterfaceChallengeContext >= 0 )
    {
      DeviceInterfaceChallengeContext = DafChallengeDevicePresence(*(_QWORD *)(a1 + 120), sub_1804D3510, a1);
      if ( DeviceInterfaceChallengeContext >= 0 )
      {
        if ( RequestContext != &RequestContext
          && (*((_BYTE *)RequestContext + 108) & 2) != 0
          && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xBu, (__int64)&stru_1806D2768, *(const wchar_t **)(a1 + 40));
        }
        *(_DWORD *)(a1 + 112) = 1;
      }
    }
  }
  sub_18014542C(&v4);
  return (unsigned int)DeviceInterfaceChallengeContext;
}
