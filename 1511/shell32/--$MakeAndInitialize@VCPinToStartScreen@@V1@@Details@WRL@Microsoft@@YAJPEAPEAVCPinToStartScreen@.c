/*
 * XREFs of ??$MakeAndInitialize@VCPinToStartScreen@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCPinToStartScreen@@@Z @ 0x180596878
 * Callers:
 *     ?RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ @ 0x180597F6C (-RuntimeClassInitialize@StartPinUnpinContextMenu@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPinToStartScreen@@QEAA@XZ @ 0x180596CB8 (--0CPinToStartScreen@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinToStartScreen,CPinToStartScreen>(
        CPinToStartScreen **a1)
{
  unsigned int v1; // edi
  CPinToStartScreen *v3; // rax
  CPinToStartScreen *started; // rax
  CPinToStartScreen *v5; // rsi
  CPinToStartScreen *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (CPinToStartScreen *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3 )
  {
    started = CPinToStartScreen::CPinToStartScreen(v3);
    v7 = started;
    v5 = started;
    if ( started )
      (*(void (__fastcall **)(CPinToStartScreen *))(*(_QWORD *)started + 8LL))(started);
    *a1 = v5;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v7);
  return v1;
}
