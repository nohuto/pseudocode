/*
 * XREFs of ?_Unmarshal@CFSDropTargetHelper@@AEAAJXZ @ 0x180151F30
 * Callers:
 *     ?s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z @ 0x1801972E0 (-s_DoDropThreadProc@CFSDropTargetHelper@@CAKPEAX@Z.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 */

__int64 __fastcall CFSDropTargetHelper::_Unmarshal(CFSDropTargetHelper *this)
{
  void **v1; // r8
  CMarshaledInterface *v3; // rcx
  __int64 result; // rax
  CMarshaledInterface *v5; // rcx

  v1 = (void **)((char *)this + 64);
  *((_QWORD *)this + 8) = 0LL;
  v3 = (CFSDropTargetHelper *)((char *)this + 104);
  if ( !*(_QWORD *)v3 )
    return 2147500037LL;
  result = CMarshaledInterface::_Unmarshal(v3, &GUID_0000010e_0000_0000_c000_000000000046, v1, 1);
  if ( (int)result >= 0 )
  {
    result = 2147500037LL;
    *((_QWORD *)this + 10) = 0LL;
    if ( *((_QWORD *)this + 15) )
    {
      result = CMarshaledInterface::_Unmarshal(
                 (CFSDropTargetHelper *)((char *)this + 120),
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 (void **)this + 10,
                 1);
      if ( (int)result >= 0 )
      {
        v5 = (CFSDropTargetHelper *)((char *)this + 112);
        if ( *((_QWORD *)this + 14) )
        {
          result = 2147500037LL;
          *((_QWORD *)this + 9) = 0LL;
          if ( *(_QWORD *)v5 )
            return CMarshaledInterface::_Unmarshal(v5, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)this + 9, 1);
        }
      }
    }
  }
  return result;
}
