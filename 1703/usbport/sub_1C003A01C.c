/*
 * XREFs of sub_1C003A01C @ 0x1C003A01C
 * Callers:
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 * Callees:
 *     sub_1C0003AE4 @ 0x1C0003AE4 (sub_1C0003AE4.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C00173C0 @ 0x1C00173C0 (sub_1C00173C0.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C003A01C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r13
  unsigned int v4; // r12d
  KIRQL v5; // al
  unsigned __int16 v6; // bx
  KIRQL v7; // r15
  unsigned __int16 v8; // si
  unsigned int v9[4]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 1096);
  (*(void (__fastcall **)(_QWORD, unsigned int *))(v3 + 304))(*(_QWORD *)(v1 + 1088), v9);
  v4 = v9[0];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = 0;
  v7 = v5;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  }
  else
  {
    *(_BYTE *)(v1 + 6004) = 1;
    if ( v4 )
    {
      do
      {
        v8 = v6 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 368))(*(_QWORD *)(v1 + 1088), (unsigned __int16)(v6 + 1));
        if ( v6 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v6 + 6008) = 65792;
        ++v6;
      }
      while ( v8 < v4 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v7);
    sub_1C0003AE4(a1);
    sub_1C00173C0(a1);
  }
}
