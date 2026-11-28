/*
 * XREFs of ??$MakeAndInitialize@VCNotificationsSettingProvider@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803A918C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A9200 (-CreateInstance@-$SimpleClassFactory@VCNotificationsSettingProvider@@$0A@@WRL@Microsoft@@UEAAJPE.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CNotificationsSettingProvider@@QEAA@XZ @ 0x1803A927C (--0CNotificationsSettingProvider@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CNotificationsSettingProvider,IUnknown,>(
        IUnknown **result)
{
  CNotificationsSettingProvider *v2; // rax
  unsigned int v3; // edi
  __int64 (__fastcall ***v4)(_QWORD, GUID *, IUnknown **); // rax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, IUnknown **); // rbx

  *result = 0LL;
  v2 = (CNotificationsSettingProvider *)operator new(0x78uLL, &std::nothrow);
  if ( v2 )
  {
    CNotificationsSettingProvider::CNotificationsSettingProvider(v2);
    v5 = v4;
    v3 = (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, result);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v5)[2])(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
