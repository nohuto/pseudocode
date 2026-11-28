/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1803E8564
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1803EA03C (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18011FEF4 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  int *v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (int *)"x";
  result = 0LL;
  do
  {
    if ( v3 < *v1 )
      break;
    result = (unsigned int)(result + 1);
    ++v1;
  }
  while ( v1 != &dword_18064A4D0 );
  return result;
}
