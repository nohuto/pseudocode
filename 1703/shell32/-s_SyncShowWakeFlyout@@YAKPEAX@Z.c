/*
 * XREFs of ?s_SyncShowWakeFlyout@@YAKPEAX@Z @ 0x1803F7CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??0CWakeFlow@@QEAA@XZ @ 0x1803F6BD8 (--0CWakeFlow@@QEAA@XZ.c)
 */

__int64 __fastcall s_SyncShowWakeFlyout(_DWORD *a1)
{
  CWakeFlow *v2; // rbx
  CWakeFlow *v3; // rax
  int v4; // eax

  v2 = 0LL;
  v3 = (CWakeFlow *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v3 && (v2 = CWakeFlow::CWakeFlow(v3)) != 0LL )
    v4 = 0;
  else
    v4 = -2147024882;
  a1[6] = v4;
  if ( v4 >= 0 )
    a1[6] = (*(__int64 (__fastcall **)(CWakeFlow *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
              v2,
              *(_QWORD *)a1,
              *((_QWORD *)a1 + 1),
              *((_QWORD *)a1 + 2));
  if ( v2 )
    (*(void (__fastcall **)(CWakeFlow *))(*(_QWORD *)v2 + 16LL))(v2);
  return 0LL;
}
