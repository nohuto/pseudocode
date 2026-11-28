/*
 * XREFs of ??1?$ComPtr@V?$CBuffer@P6AXPEAX@ZUDefaultMarshaler@Streams@Storage@Windows@@@Streams@Storage@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180277878
 * Callers:
 *     _Windows::Storage::Streams::MakeCBuffer_void_(__cdecl_)(void_____ptr64)__::_1_::dtor$0 @ 0x1801F5B96 (_Windows--Storage--Streams--MakeCBuffer_void_(__cdecl_)(void_____ptr64)__--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Storage::Streams::CBuffer<void (*)(void *),Windows::Storage::Streams::DefaultMarshaler>>::~ComPtr<Windows::Storage::Streams::CBuffer<void (*)(void *),Windows::Storage::Streams::DefaultMarshaler>>(
        __int64 *a1)
{
  __int64 *result; // rax
  __int64 v2; // rcx
  __int64 (*v3)(void); // rax

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    v3 = *(__int64 (**)(void))(*(_QWORD *)v2 + 16LL);
    if ( (char *)v3 == (char *)Windows::Storage::Streams::CBuffer<void (*)(void *),Windows::Storage::Streams::DefaultMarshaler>::Release )
      return (__int64 *)Windows::Storage::Streams::CBuffer<void (*)(void *),Windows::Storage::Streams::DefaultMarshaler>::Release(
                          v2,
                          (volatile int *)Windows::Storage::Streams::CBuffer<void (*)(void *),Windows::Storage::Streams::DefaultMarshaler>::Release);
    else
      return (__int64 *)v3();
  }
  return result;
}
