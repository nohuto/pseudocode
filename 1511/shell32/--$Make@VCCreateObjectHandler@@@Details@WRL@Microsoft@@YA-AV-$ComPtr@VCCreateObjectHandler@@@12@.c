/*
 * XREFs of ??$Make@VCCreateObjectHandler@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCreateObjectHandler@@@12@XZ @ 0x1803DE8DC
 * Callers:
 *     ?CreateInstance@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803DEEA0 (-CreateInstance@CCreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCreateObjectHandler@@QEAA@XZ @ 0x1803DEBC0 (--0CCreateObjectHandler@@QEAA@XZ.c)
 */

CCreateObjectHandler **__fastcall Microsoft::WRL::Details::Make<CCreateObjectHandler>(CCreateObjectHandler **a1)
{
  CCreateObjectHandler *v2; // rax
  CCreateObjectHandler *v3; // rbp

  *a1 = 0LL;
  v2 = (CCreateObjectHandler *)operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CCreateObjectHandler::CCreateObjectHandler(v2);
    if ( *a1 )
      (*(void (__fastcall **)(CCreateObjectHandler *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
