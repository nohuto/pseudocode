/*
 * XREFs of ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800D9958
 * Callers:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800D9A08 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z @ 0x1800D8154 (-reset@-$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAXPEAX@Z.c)
 */

bool __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  SIZE_T v3; // rdi
  HANDLE ProcessHeap; // rax
  DirectUI *v5; // rax
  DirectUI *v6; // r14
  rsize_t v7; // rbx

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this >= a2 )
    goto LABEL_4;
  v3 = 64 - (a2 & 0x3F) + a2;
  ProcessHeap = GetProcessHeap();
  v5 = (DirectUI *)HeapAlloc(ProcessHeap, 0, v3);
  v6 = v5;
  if ( v5 )
  {
    v7 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v3, *(const void *const *)this, v7);
    wistd::unique_ptr<void,wil::process_heap_deleter>::reset((DirectUI **)this + 3, v6);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = (char *)v6 + v7;
    *((_QWORD *)this + 2) = (char *)v6 + v3;
LABEL_4:
    LOBYTE(v5) = 1;
  }
  return (char)v5;
}
