/*
 * XREFs of ?clear@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXXZ @ 0x18024C66C
 * Callers:
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180100250 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ?_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ @ 0x1801063BC (-_Cancel@_CancellationTokenState@details@pplx@@QEAAXXZ.c)
 *     ??1?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAA@XZ @ 0x180248E98 (--1-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_CancellationTokenRe.c)
 *     ??1CWcmListener@@UEAA@XZ @ 0x180248F3C (--1CWcmListener@@UEAA@XZ.c)
 *     ?Stop@CWcmListener@@UEAAXXZ @ 0x1802499F0 (-Stop@CWcmListener@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<pplx::details::_CancellationTokenRegistration *>::clear(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx

  v1 = *(_QWORD **)a1;
  v3 = **(_QWORD ***)a1;
  *v1 = v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
}
