/*
 * XREFs of ??1?$SharedMemory@UUploaderStats@Diagnostics@Microsoft@@X@@QEAA@XZ @ 0x1800860A8
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$16 @ 0x180055238 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$15 @ 0x180086592 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$15.c)
 * Callees:
 *     <none>
 */

int __fastcall SharedMemory<Microsoft::Diagnostics::UploaderStats,void>::~SharedMemory<Microsoft::Diagnostics::UploaderStats,void>(
        __int64 a1)
{
  const void *v2; // rcx
  unsigned __int64 v3; // rax

  v2 = *(const void **)(a1 + 8);
  if ( v2 )
    UnmapViewOfFile(v2);
  v3 = *(_QWORD *)a1 - 1LL;
  if ( v3 <= 0xFFFFFFFFFFFFFFFDuLL )
    LODWORD(v3) = CloseHandle(*(HANDLE *)a1);
  return v3;
}
