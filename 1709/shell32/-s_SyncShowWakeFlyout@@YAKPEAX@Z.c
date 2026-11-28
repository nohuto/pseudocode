/*
 * XREFs of ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x1803FA9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CWakeFlow@@QEAA@XZ @ 0x1803F9824 (--0CWakeFlow@@QEAA@XZ.c)
 */

__int64 __fastcall s_SyncShowWakeFlyout(_DWORD *a1)
{
  CWakeFlow *v2; // rbx
  CWakeFlow *v3; // rax

  v2 = 0LL;
  v3 = (CWakeFlow *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 )
    v2 = CWakeFlow::CWakeFlow(v3);
  a1[6] = v2 == 0LL ? 0x8007000E : 0;
  if ( v2 )
  {
    a1[6] = (*(__int64 (__fastcall **)(CWakeFlow *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
              v2,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
    (*(void (__fastcall **)(CWakeFlow *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return 0LL;
}
