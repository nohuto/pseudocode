/*
 * XREFs of ??$Make@VCDesktopVisibilityChangeHelper@@AEAPEAUIDesktopVisibilityChangesNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDesktopVisibilityChangeHelper@@@12@AEAPEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016E058
 * Callers:
 *     ?s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x18016DFB8 (-s_CreateInstance@CDesktopVisibilityChangeHelper@@SAJPEAUIDesktopVisibilityChangesNotification@@.c)
 * Callees:
 *     ??0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z @ 0x18016EB40 (--0CDesktopVisibilityChangeHelper@@QEAA@PEAUIDesktopVisibilityChangesNotification@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

CDesktopVisibilityChangeHelper **__fastcall Microsoft::WRL::Details::Make<CDesktopVisibilityChangeHelper,IDesktopVisibilityChangesNotification * &>(
        CDesktopVisibilityChangeHelper **a1,
        struct IDesktopVisibilityChangesNotification **a2)
{
  CDesktopVisibilityChangeHelper *v4; // rax
  CDesktopVisibilityChangeHelper *v5; // rdi

  *a1 = 0LL;
  v4 = (CDesktopVisibilityChangeHelper *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CDesktopVisibilityChangeHelper::CDesktopVisibilityChangeHelper(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CDesktopVisibilityChangeHelper *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
