/*
 * XREFs of sub_180283AD8 @ 0x180283AD8
 * Callers:
 *     sub_180135F14 @ 0x180135F14 (sub_180135F14.c)
 *     sub_180283C10 @ 0x180283C10 (sub_180283C10.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_180283AD8(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v3; // rsi
  int result; // eax
  void *v5; // rcx

  v1 = (__int64 *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 136);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 32LL))(*(_QWORD *)(a1 + 136));
    result = sub_180008184(v1);
  }
  v5 = *(void **)(a1 + 160);
  if ( v5 )
  {
    SetEvent(v5);
    result = sub_180142FFC((void **)(a1 + 160));
  }
  *(_BYTE *)(a1 + 152) = 0;
  return result;
}
