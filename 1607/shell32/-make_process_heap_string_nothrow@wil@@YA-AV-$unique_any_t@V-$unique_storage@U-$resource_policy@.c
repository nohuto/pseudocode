/*
 * XREFs of ?make_process_heap_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG@Z @ 0x18028E110
 * Callers:
 *     _lambda_69cae84f33a9ff7c5a1140e67b61c8a7_::operator() @ 0x18027E234 (_lambda_69cae84f33a9ff7c5a1140e67b61c8a7_--operator().c)
 * Callees:
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 */

_QWORD *__fastcall wil::make_process_heap_string_nothrow(_QWORD *a1, _WORD *a2)
{
  __int64 v2; // rdi
  HANDLE ProcessHeap; // rax
  _WORD *v6; // rax
  _WORD *v7; // rbx
  _QWORD *result; // rax

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, 2 * v2 + 2);
  v7 = v6;
  if ( v6 )
  {
    if ( a2 )
      memcpy_0(v6, a2, 2 * v2);
    else
      *v6 = 0;
    v7[v2] = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
