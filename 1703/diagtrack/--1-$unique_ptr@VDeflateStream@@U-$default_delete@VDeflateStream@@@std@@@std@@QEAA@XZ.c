/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x1800CB0C0
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovEventBuffer::CAsimovEventBuffer_::_1_::dtor$3 @ 0x18008C4BE (_Microsoft--Diagnostics--CAsimovEventBuffer--CAsimovEventBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ??1DeflateStream@@QEAA@XZ @ 0x18001F348 (--1DeflateStream@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::unique_ptr<DeflateStream>::~unique_ptr<DeflateStream>(DeflateStream **a1)
{
  DeflateStream *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    DeflateStream::~DeflateStream(*a1);
    operator delete(v1);
  }
}
