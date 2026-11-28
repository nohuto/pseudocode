/*
 * XREFs of ?ForceUpload@CAsimovUploader@Diagnostics@Microsoft@@QEAAX_N00PEBG@Z @ 0x1800D4F70
 * Callers:
 *     ?ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z @ 0x1800F86C8 (-ForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJEHH@Z.c)
 *     ?TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z @ 0x1800FA7E0 (-TenantForceUpload@CUtcApiManager@Diagnostics@Microsoft@@QEAAJPEBGEHH@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CAsimovUploader::ForceUpload(
        Microsoft::Diagnostics::CAsimovUploader *this,
        char a2,
        char a3,
        char a4,
        char *a5)
{
  unsigned __int64 v6; // r8
  void *v7; // rdx

  if ( a2 || a3 || a4 )
  {
    *((_BYTE *)this + 80) = a2;
    *((_BYTE *)this + 81) = a3;
    *((_BYTE *)this + 82) = a4;
    if ( a5 )
    {
      v6 = -1LL;
      do
        ++v6;
      while ( *(_WORD *)&a5[2 * v6] );
      std::wstring::assign((char *)this + 48, a5, v6);
    }
    else
    {
      std::wstring::operator=((void **)this + 6, (void **)&unk_18024BF50);
    }
    wil::details::SetEvent(*((wil::details **)this + 5), v7);
  }
}
