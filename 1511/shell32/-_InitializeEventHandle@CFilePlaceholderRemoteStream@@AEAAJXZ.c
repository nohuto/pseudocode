/*
 * XREFs of ?_InitializeEventHandle@CFilePlaceholderRemoteStream@@AEAAJXZ @ 0x1804999B8
 * Callers:
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@AEAPEAUIFilePlaceholderStreamResolver@@AEAPEAUIFilePlaceholderCallback@@AEA_K@Z @ 0x18049892C (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@AEAPEAUIFilePlaceholderStreamResolver@@AE.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUIFilePlaceholderCallback@@AEA_KAEA_K@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderRemoteStream@@$$QEAPEAUIFilePlaceholderStreamResolver@@$$QEAPEAUIFilePlaceholderCallback@@AEA_K3@Z @ 0x180498A18 (--$MakeAndInitialize@VCFilePlaceholderRemoteStream@@V1@PEAUIFilePlaceholderStreamResolver@@PEAUI.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::_InitializeEventHandle(CFilePlaceholderRemoteStream *this)
{
  HANDLE EventW; // rax
  unsigned int v3; // ecx

  EventW = CreateEventW(0LL, 1, 1, 0LL);
  v3 = 0;
  *((_QWORD *)this + 14) = EventW;
  if ( !EventW )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
