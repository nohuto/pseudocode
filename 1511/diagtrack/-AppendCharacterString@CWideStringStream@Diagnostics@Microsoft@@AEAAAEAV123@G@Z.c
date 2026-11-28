/*
 * XREFs of ?AppendCharacterString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@G@Z @ 0x18002F38C
 * Callers:
 *     ?GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVCAppIdKey@23@@Z @ 0x18002E09C (-GetAppDataFromAppInfo@CAppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z @ 0x18002F3FC (-push_back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002F8DC (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?reserve@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K@Z @ 0x1800341F4 (-reserve@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K@Z.c)
 */

struct Microsoft::Diagnostics::CWideStringStream *__fastcall Microsoft::Diagnostics::CWideStringStream::AppendCharacterString(
        Microsoft::Diagnostics::CWideStringStream *this)
{
  __int64 v1; // rax
  unsigned __int64 v3; // rdx

  v1 = *((_QWORD *)this + 5);
  if ( !v1 )
    v1 = 1LL;
  std::wstring::reserve(this, (((unsigned __int64)(v1 + *((_QWORD *)this + 2)) >> 7) + 1) << 7);
  v3 = *((_QWORD *)this + 5);
  if ( v3 )
  {
    if ( v3 > 1 )
      std::wstring::append(this);
    std::wstring::push_back(this);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    std::wstring::push_back(this);
  }
  return this;
}
