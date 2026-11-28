/*
 * XREFs of ??$Make@VCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceFolder@@@12@XZ @ 0x180376244
 * Callers:
 *     ?CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180377340 (-CAppInstanceFolder_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppInstanceFolder@@QEAA@XZ @ 0x180376670 (--0CAppInstanceFolder@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z @ 0x180376D8C (-Attach@-$ComPtr@VCAppInstanceFolder@@@WRL@Microsoft@@QEAAXPEAVCAppInstanceFolder@@@Z.c)
 */

Microsoft::WRL::ComPtr<CAppInstanceFolder> *__fastcall Microsoft::WRL::Details::Make<CAppInstanceFolder>(
        Microsoft::WRL::ComPtr<CAppInstanceFolder> *result)
{
  CAppInstanceFolder *v2; // rax
  CAppInstanceFolder *v3; // rax

  result->ptr_ = 0LL;
  v2 = (CAppInstanceFolder *)operator new(0x40uLL, &std::nothrow);
  if ( v2 )
  {
    CAppInstanceFolder::CAppInstanceFolder(v2);
    Microsoft::WRL::ComPtr<CAppInstanceFolder>::Attach(result, v3);
  }
  return result;
}
