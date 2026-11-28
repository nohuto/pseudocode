/*
 * XREFs of ?remove@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1801234CC
 * Callers:
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18011DE58 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::remove(__int64 a1, __int64 *a2)
{
  _QWORD **v2; // rdi
  __int64 v4; // rbp
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  void *v7; // rcx

  v2 = *(_QWORD ***)a1;
  v4 = *a2;
  v5 = **(_QWORD ***)a1;
  while ( v5 != v2 )
  {
    if ( v5[2] == v4 )
    {
      v6 = (_QWORD *)v5[1];
      v7 = v5;
      v5 = (_QWORD *)*v5;
      *v6 = v5;
      v5[1] = v6;
      operator delete(v7);
      --*(_QWORD *)(a1 + 8);
    }
    else
    {
      v5 = (_QWORD *)*v5;
    }
  }
}
