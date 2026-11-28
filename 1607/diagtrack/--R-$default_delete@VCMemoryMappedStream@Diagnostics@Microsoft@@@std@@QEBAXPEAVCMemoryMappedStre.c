/*
 * XREFs of ??R?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@QEBAXPEAVCMemoryMappedStream@Diagnostics@Microsoft@@@Z @ 0x18009F754
 * Callers:
 *     ??1?$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U?$default_delete@VCMemoryMappedStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18009ECE8 (--1-$unique_ptr@VCMemoryMappedStream@Diagnostics@Microsoft@@U-$default_delete@VCMemoryMappedStre.c)
 *     ?ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z @ 0x18009F944 (-ConvertScenariosToXml@Utils@Diagnostics@Microsoft@@SAJPEBGPEAXK@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::default_delete<Microsoft::Diagnostics::CMemoryMappedStream>::operator()(__int64 a1, _QWORD *a2)
{
  const void *v2; // rcx

  if ( a2 )
  {
    v2 = (const void *)a2[1];
    if ( v2 )
      UnmapViewOfFile(v2);
    operator delete(a2);
  }
}
