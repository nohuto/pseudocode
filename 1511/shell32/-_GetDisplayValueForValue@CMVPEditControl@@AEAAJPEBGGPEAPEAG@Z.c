/*
 * XREFs of ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z @ 0x18039BE10
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x180399860 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x180399B90 (-OnItemUnSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z @ 0x18039C91C (-_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z.c)
 *     ?_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z @ 0x18039C9EC (-_LoadControl@CMVPEditControl@@AEAAJPEAUIAggregateMultipleValues@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall CMVPEditControl::_GetDisplayValueForValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned __int16 a3,
        unsigned __int16 **a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  unsigned int v12; // esi
  unsigned int v13; // esi
  __int64 v14; // rcx
  unsigned __int16 *v15; // rbx
  __int64 v17; // [rsp+20h] [rbp-38h]
  char *v18; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = 1;
  v11 = lstrlenW(a2);
  if ( v11 )
  {
    v12 = v11 + *((_DWORD *)this + 108) + 1;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v12, v17, &v18);
    if ( v8 >= 0 )
    {
      v13 = v12 - v11;
      v14 = v11;
      v15 = (unsigned __int16 *)v18;
      StringCchPrintfW((unsigned __int16 *)&v18[2 * v14], v13, *((const unsigned __int16 **)this + 53), a3);
      *a4 = v15;
    }
  }
  return (unsigned int)v8;
}
