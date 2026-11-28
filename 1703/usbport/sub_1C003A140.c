/*
 * XREFs of sub_1C003A140 @ 0x1C003A140
 * Callers:
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C003A140(__int64 a1)
{
  ULONG_PTR v1; // rbx
  unsigned int v3; // edi
  KIRQL v4; // al
  unsigned __int16 v5; // dx
  unsigned int v6[4]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), v6);
  v3 = v6[0];
  if ( v6[0] > 0x10 )
    v3 = 16;
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v5 = 0;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    *(_BYTE *)(v1 + 6004) = 0;
    if ( v3 )
    {
      do
      {
        if ( v5 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v5 + 6008) = 0x10000;
        ++v5;
      }
      while ( v5 < v3 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
    sub_1C00173C0(a1);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v4);
  }
}
