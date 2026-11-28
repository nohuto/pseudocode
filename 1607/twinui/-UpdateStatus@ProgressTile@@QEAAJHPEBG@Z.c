/*
 * XREFs of ?UpdateStatus@ProgressTile@@QEAAJHPEBG@Z @ 0x1804F4A6C
 * Callers:
 *     ?OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z @ 0x1804F1030 (-OnEntryStatusUpdated@FlowUIBase@@QEAAJAEBU_GUID@@HPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x1804F5014 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 */

__int64 __fastcall ProgressTile::UpdateStatus(LPVOID *this, __int64 a2, const unsigned __int16 *a3)
{
  int v3; // esi
  unsigned __int16 *v5; // rdi
  unsigned __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // [rsp+20h] [rbp-18h]
  unsigned __int16 *v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v9 = 0LL;
  v5 = 0LL;
  if ( a3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a3[v6] );
    result = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, a2, a3, v6, v8, &v9);
    v5 = v9;
  }
  else
  {
    result = 0LL;
  }
  if ( (int)result >= 0 )
  {
    CoTaskMemFree(this[50]);
    this[50] = v5;
    *((_DWORD *)this + 112) = v3;
    return ProgressTile::_SetInfo((ProgressTile *)this);
  }
  return result;
}
