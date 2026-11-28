/*
 * XREFs of ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x18039BB58
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180399860 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180399A90 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ @ 0x18039F854 (-_UpdateToMCComplete@CMVPEditControl@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x18039BBF8 (-_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegment(CMVPEditControl *this, char **a2, struct _charrange *a3)
{
  int CurrentSegmentRange; // eax
  __int64 v7; // rcx
  LONG cpMin; // ebx
  int v9; // esi
  LONG cpMax; // ebp
  __int64 v12; // [rsp+20h] [rbp-28h]
  struct _charrange v13; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  CurrentSegmentRange = CMVPEditControl::_GetCurrentSegmentRange(this, &v13, 0);
  cpMin = v13.cpMin;
  v9 = CurrentSegmentRange;
  cpMax = v13.cpMax;
  if ( CurrentSegmentRange >= 0 )
  {
    v9 = _AllocStringWorker<CTCoAllocPolicy>(
           v7,
           v13.cpMin,
           (const WCHAR *)(*((_QWORD *)this + 78) + 2LL * v13.cpMin),
           v13.cpMax - v13.cpMin,
           v12,
           a2);
    if ( v9 >= 0 )
      StrTrimW((PWSTR)*a2, L" \t");
  }
  if ( a3 )
  {
    a3->cpMin = cpMin;
    a3->cpMax = cpMax;
  }
  return (unsigned int)v9;
}
