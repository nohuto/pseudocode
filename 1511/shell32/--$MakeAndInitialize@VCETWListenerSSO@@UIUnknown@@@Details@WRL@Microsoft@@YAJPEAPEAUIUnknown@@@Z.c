/*
 * XREFs of ??$MakeAndInitialize@VCETWListenerSSO@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803EB834
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCETWListenerSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EB9B0 (-CreateInstance@-$SimpleClassFactory@VCETWListenerSSO@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CETWListenerSSO@@QEAA@XZ @ 0x1803EB8C0 (--0CETWListenerSSO@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CETWListenerSSO,IUnknown>(_QWORD *a1)
{
  CETWListenerSSO *v2; // rax
  CETWListenerSSO *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (CETWListenerSSO *)operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CETWListenerSSO::CETWListenerSSO(v2);
    v4 = (**(__int64 (__fastcall ***)(CETWListenerSSO *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CETWListenerSSO *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
