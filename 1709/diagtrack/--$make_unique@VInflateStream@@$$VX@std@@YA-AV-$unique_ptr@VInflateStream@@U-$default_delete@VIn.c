/*
 * XREFs of ??$make_unique@VInflateStream@@$$VX@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x18007AEE4
 * Callers:
 *     ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x18008FA10 (-Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x18007B2F8 (--0InflateStream@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<InflateStream,,void>(_QWORD *a1)
{
  InflateStream *v3; // [rsp+40h] [rbp+8h]

  v3 = (InflateStream *)operator new(0x60uLL);
  *a1 = InflateStream::InflateStream(v3);
  return a1;
}
