/*
 * XREFs of ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x18007C814
 * Callers:
 *     _Microsoft::Diagnostics::FileWrapStream::_FileWrapStream_::_1_::dtor$0 @ 0x18007C9B9 (_Microsoft--Diagnostics--FileWrapStream--_FileWrapStream_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     inflateEnd @ 0x18014D68C (inflateEnd.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(_QWORD *a1)
{
  void *v1; // rbx

  v1 = (void *)*a1;
  if ( *a1 )
  {
    inflateEnd(*a1);
    operator delete(v1);
  }
}
