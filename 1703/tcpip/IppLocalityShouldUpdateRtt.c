/*
 * XREFs of IppLocalityShouldUpdateRtt @ 0x1C00BDAD8
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 * Callees:
 *     <none>
 */

bool __fastcall IppLocalityShouldUpdateRtt(int a1)
{
  return (unsigned int)dword_1C01E59D8 >= 0x2710 || (unsigned int)(a1 - dword_1C01E501C) >= 0x2A300;
}
