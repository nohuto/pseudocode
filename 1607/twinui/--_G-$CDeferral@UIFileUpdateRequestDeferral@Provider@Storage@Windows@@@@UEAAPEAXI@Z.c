/*
 * XREFs of ??_G?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@UEAAPEAXI@Z @ 0x18047B0F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAA@XZ @ 0x18047AD78 (--1-$CDeferral@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@@UEAA@XZ.c)
 */

void *__fastcall CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`scalar deleting destructor'(
        void *a1,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::~CDeferral<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(
    (__int64)a1,
    a2);
  if ( (v2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
