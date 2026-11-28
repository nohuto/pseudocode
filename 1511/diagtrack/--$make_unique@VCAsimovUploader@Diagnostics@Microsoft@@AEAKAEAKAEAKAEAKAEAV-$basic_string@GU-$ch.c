/*
 * XREFs of ??$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@AEAKAEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCAsimovUploader@Diagnostics@Microsoft@@U?$default_delete@VCAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAK000AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180084FE0
 * Callers:
 *     ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4 (-CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ.c)
 * Callees:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::CAsimovUploader **__fastcall nstd::make_unique<Microsoft::Diagnostics::CAsimovUploader,unsigned long &,unsigned long &,unsigned long &,unsigned long &,std::wstring &>(
        Microsoft::Diagnostics::CAsimovUploader **a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        __int64 a6)
{
  Microsoft::Diagnostics::CAsimovUploader *v10; // rdi
  Microsoft::Diagnostics::CAsimovUploader *v11; // rax

  v10 = 0LL;
  v11 = (Microsoft::Diagnostics::CAsimovUploader *)operator new(0x1AD8uLL);
  if ( v11 )
    v10 = Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader(v11, *a2, *a3, *a4, *a5, a6);
  *a1 = v10;
  return a1;
}
