/*
 * XREFs of ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801BDC3C
 * Callers:
 *     _lambda_c70623b6895ebf27d5009b1a210ce39b_::operator() @ 0x1801BDF60 (_lambda_c70623b6895ebf27d5009b1a210ce39b_--operator().c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        _WORD *a2)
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
      memcpy_s(v6, 2 * v2 + 2, a2, 2 * v2);
    else
      *v6 = 0;
    v7[v2] = 0;
  }
  result = a1;
  *a1 = v7;
  return result;
}
