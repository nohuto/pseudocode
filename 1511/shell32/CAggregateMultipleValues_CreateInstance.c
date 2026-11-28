/*
 * XREFs of CAggregateMultipleValues_CreateInstance @ 0x180516088
 * Callers:
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18039B6F8 (-_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z @ 0x18039CBF8 (-_LoadControlFromIUnknown@CMVPEditControl@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CAggregateMultipleValues@@QEAAJXZ @ 0x180515AD4 (-Initialize@CAggregateMultipleValues@@QEAAJXZ.c)
 *     ?Release@CAggregateMultipleValues@@UEAAKXZ @ 0x180515BE0 (-Release@CAggregateMultipleValues@@UEAAKXZ.c)
 */

__int64 __fastcall CAggregateMultipleValues_CreateInstance(__int64 a1, void **a2)
{
  HRESULT v3; // edi
  CAggregateMultipleValues *v4; // rax
  CAggregateMultipleValues *v5; // rbx

  *a2 = 0LL;
  v3 = -2147024882;
  v4 = (CAggregateMultipleValues *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 2) = 0LL;
    *(_QWORD *)v4 = &CAggregateMultipleValues::`vftable';
    *((_DWORD *)v4 + 2) = 1;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    v3 = CAggregateMultipleValues::Initialize(v5);
    if ( v3 >= 0 )
      v3 = QISearch(v5, &stru_180625BD0, &GUID_24ebb68f_764b_484f_8e96_1be0c78a45e6, a2);
    CAggregateMultipleValues::Release(v5);
  }
  return (unsigned int)v3;
}
