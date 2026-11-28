/*
 * XREFs of ?CLayerCallback_CreateInstance@@YAJPEAVCIconCache@@AEBU_GUID@@PEAPEAX@Z @ 0x180041C68
 * Callers:
 *     ?_SetLayerImageListCallback@CIconCache@@AEAAJXZ @ 0x1800C1BA8 (-_SetLayerImageListCallback@CIconCache@@AEAAJXZ.c)
 * Callees:
 *     ?Release@CLayerCallback@@UEAAKXZ @ 0x180041D00 (-Release@CLayerCallback@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CLayerCallback_CreateInstance(struct CIconCache *a1, const struct _GUID *a2, void **a3)
{
  _QWORD *v5; // rax
  void *v6; // rbx
  unsigned int v7; // edi

  v5 = DirectUI::HAllocAndZero((DirectUI *)0x18, (unsigned __int64)a2);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *v5 = &CLayerCallback::`vftable';
    v5[2] = a1;
    if ( a1 )
      _InterlockedIncrement((volatile signed __int32 *)a1 + 18);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = QISearch(v6, &`CLayerCallback::QueryInterface'::`2'::qit, &GUID_00000000_0000_0000_c000_000000000046, a3);
    CLayerCallback::Release((CLayerCallback *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
