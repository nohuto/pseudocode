/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x18035635C
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180357D7C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B4744 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  GUID *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (GUID *)L"x";
  result = 0LL;
  do
  {
    if ( v3 < (signed int)v1->Data1 )
      break;
    result = (unsigned int)(result + 1);
    v1 = (GUID *)((char *)v1 + 4);
  }
  while ( v1 != &GUID_61ad7f6b_dd60_4e95_b72b_f2a25c3acff6 );
  return result;
}
