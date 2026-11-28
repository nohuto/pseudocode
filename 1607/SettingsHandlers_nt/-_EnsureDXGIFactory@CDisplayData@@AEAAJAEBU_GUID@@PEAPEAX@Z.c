/*
 * XREFs of ?_EnsureDXGIFactory@CDisplayData@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DDD44
 * Callers:
 *     ?SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z @ 0x1800DADE4 (-SaveDataErrorHandler@CDisplayData@@QEAAJ_N@Z.c)
 *     ?SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z @ 0x1800DAE60 (-SaveDataEx@CDisplayData@@QEAAJPEAUHWND__@@PEAU_SaveDataExParam@@@Z.c)
 *     ?_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z @ 0x1800DE09C (-_GetDXGIAdapter@CDisplayData@@AEAAJU_LUID@@PEAPEAUIDXGIAdapter@@@Z.c)
 *     ?_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ @ 0x1800DF82C (-_LoadDisplayDataViaCCD@CDisplayData@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall CDisplayData::_EnsureDXGIFactory(CDisplayData *this, const struct _GUID *a2, void **a3)
{
  void **v3; // rbx
  HRESULT result; // eax

  *a3 = 0LL;
  v3 = (void **)((char *)this + 128);
  if ( *((_QWORD *)this + 16) )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  result = CreateDXGIFactory(&GUID_00000000_0000_0000_c000_000000000046, v3);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v3)(*v3, a2, a3);
  return result;
}
