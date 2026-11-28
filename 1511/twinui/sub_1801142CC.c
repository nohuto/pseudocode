/*
 * XREFs of sub_1801142CC @ 0x1801142CC
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180007580 @ 0x180007580 (sub_180007580.c)
 *     sub_1800075D0 @ 0x1800075D0 (sub_1800075D0.c)
 *     sub_18001D3B0 @ 0x18001D3B0 (sub_18001D3B0.c)
 *     sub_18001E120 @ 0x18001E120 (sub_18001E120.c)
 *     sub_18001FA90 @ 0x18001FA90 (sub_18001FA90.c)
 *     sub_180022354 @ 0x180022354 (sub_180022354.c)
 *     sub_180022640 @ 0x180022640 (sub_180022640.c)
 *     sub_180028460 @ 0x180028460 (sub_180028460.c)
 *     sub_180028C70 @ 0x180028C70 (sub_180028C70.c)
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_180040C40 @ 0x180040C40 (sub_180040C40.c)
 *     sub_180046670 @ 0x180046670 (sub_180046670.c)
 *     sub_18004A910 @ 0x18004A910 (sub_18004A910.c)
 *     sub_1800B5610 @ 0x1800B5610 (sub_1800B5610.c)
 *     sub_1800B5D60 @ 0x1800B5D60 (sub_1800B5D60.c)
 *     sub_180110110 @ 0x180110110 (sub_180110110.c)
 *     sub_1801103A0 @ 0x1801103A0 (sub_1801103A0.c)
 *     sub_180110AB0 @ 0x180110AB0 (sub_180110AB0.c)
 *     sub_180110FA0 @ 0x180110FA0 (sub_180110FA0.c)
 *     sub_180111120 @ 0x180111120 (sub_180111120.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_180201E20 @ 0x180201E20 (sub_180201E20.c)
 *     sub_1802022A0 @ 0x1802022A0 (sub_1802022A0.c)
 *     sub_180283830 @ 0x180283830 (sub_180283830.c)
 *     sub_180283B60 @ 0x180283B60 (sub_180283B60.c)
 *     sub_180284570 @ 0x180284570 (sub_180284570.c)
 *     sub_1802848C0 @ 0x1802848C0 (sub_1802848C0.c)
 *     sub_180284D10 @ 0x180284D10 (sub_180284D10.c)
 *     sub_1803E67C0 @ 0x1803E67C0 (sub_1803E67C0.c)
 *     sub_1803E6830 @ 0x1803E6830 (sub_1803E6830.c)
 *     sub_1803E9300 @ 0x1803E9300 (sub_1803E9300.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 *     sub_1805087A0 @ 0x1805087A0 (sub_1805087A0.c)
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 *     sub_1805090A0 @ 0x1805090A0 (sub_1805090A0.c)
 *     sub_18050A440 @ 0x18050A440 (sub_18050A440.c)
 *     sub_18050A8D0 @ 0x18050A8D0 (sub_18050A8D0.c)
 *     sub_18050AB00 @ 0x18050AB00 (sub_18050AB00.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 *     sub_18050B3F0 @ 0x18050B3F0 (sub_18050B3F0.c)
 *     sub_18050B790 @ 0x18050B790 (sub_18050B790.c)
 *     sub_18050B9F0 @ 0x18050B9F0 (sub_18050B9F0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18054902C @ 0x18054902C (sub_18054902C.c)
 */

__int64 __fastcall sub_1801142CC(LPCRITICAL_SECTION lpCriticalSection, __int64 a2)
{
  int DebugInfo_high; // edi
  int v4; // ecx
  __int64 result; // rax
  int v6; // eax
  int v7; // eax
  _DWORD v8[4]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR Filename[264]; // [rsp+40h] [rbp-228h] BYREF

  DebugInfo_high = HIDWORD(lpCriticalSection[1].DebugInfo);
  if ( DebugInfo_high == 2 )
    goto LABEL_16;
  v4 = dword_18075FD00;
  if ( dword_18075FD00 )
    goto LABEL_3;
  if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
  {
    if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
    {
      dword_18075FD00 = 2;
      return !TryEnterCriticalSection(lpCriticalSection) ? 0x8001010E : 0;
    }
    v6 = 1;
    dword_18075FD00 = 1;
  }
  else
  {
    v6 = dword_18075FD00;
  }
  if ( v6 != 1 )
    return !TryEnterCriticalSection(lpCriticalSection) ? 0x8001010E : 0;
  if ( DebugInfo_high == 1 )
  {
    v7 = SHCORE_192(16LL);
    v4 = dword_18075FD00;
    if ( v7 )
      v4 = 2;
    dword_18075FD00 = v4;
LABEL_3:
    if ( v4 != 1 )
      return !TryEnterCriticalSection(lpCriticalSection) ? 0x8001010E : 0;
  }
LABEL_16:
  if ( LODWORD(lpCriticalSection[1].DebugInfo) == -3 )
    return !TryEnterCriticalSection(lpCriticalSection) ? 0x8001010E : 0;
  result = sub_18054902C(v8, a2);
  if ( (int)result >= 0 )
  {
    if ( v8[0] != LODWORD(lpCriticalSection[1].DebugInfo) )
      result = 2147549454LL;
    if ( (int)result >= 0 )
      return !TryEnterCriticalSection(lpCriticalSection) ? 0x8001010E : 0;
  }
  return result;
}
