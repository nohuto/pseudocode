/*
 * XREFs of ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C960
 * Callers:
 *     ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@7@2KKKK@Z @ 0x180088324 (-PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettin.c)
 *     _Microsoft::Diagnostics::SettingsDownloader::PerformDownload_::_1_::dtor$4 @ 0x180088976 (_Microsoft--Diagnostics--SettingsDownloader--PerformDownload_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 *     inflateEnd @ 0x18014D68C (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::FileWrapStream::~FileWrapStream(Microsoft::Diagnostics::FileWrapStream *this)
{
  void *v2; // rbx

  *(_QWORD *)this = &Microsoft::Diagnostics::FileWrapStream::`vftable';
  if ( *((_DWORD *)this + 4) == 2 )
    Microsoft::Diagnostics::FileWrapStream::Write(this, 0LL, 0, 0LL);
  v2 = (void *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    inflateEnd(v2);
    operator delete(v2);
  }
}
