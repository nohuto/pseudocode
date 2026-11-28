/*
 * XREFs of ??1?$unique_ptr@VDeflateStream@@U?$default_delete@VDeflateStream@@@std@@@std@@QEAA@XZ @ 0x18003F75C
 * Callers:
 *     _Microsoft::Diagnostics::AsimovEventBuffer::AsimovEventBuffer_::_1_::dtor$3 @ 0x180043C14 (_Microsoft--Diagnostics--AsimovEventBuffer--AsimovEventBuffer_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1DeflateStream@@QEAA@XZ @ 0x18003F8C4 (--1DeflateStream@@QEAA@XZ.c)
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
