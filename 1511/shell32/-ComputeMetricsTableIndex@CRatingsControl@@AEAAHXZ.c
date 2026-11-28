/*
 * XREFs of ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1803929C4
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x180394760 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C81A0 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CRatingsControl::ComputeMetricsTableIndex(HWND *this)
{
  wchar_t **v1; // rcx
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  SHComputeDPI(this[22], &v3, 0LL);
  v1 = (wchar_t **)&unk_18068C000;
  result = 0LL;
  do
  {
    if ( v3 < *(_DWORD *)v1 )
      break;
    result = (unsigned int)(result + 1);
    v1 = (wchar_t **)((char *)v1 + 4);
  }
  while ( v1 != &off_18068C018 );
  return result;
}
