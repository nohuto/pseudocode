/*
 * XREFs of sub_1802DD510 @ 0x1802DD510
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802DD510(__int64 a1, __int64 a2)
{
  unsigned int v3; // r14d
  int v4; // ecx
  __int64 v6; // rax
  __int64 v7; // rdi

  v3 = 0;
  v4 = *(_DWORD *)(a1 + 168);
  if ( (unsigned int)(v4 - 1) <= 1 || (unsigned int)(v4 - 7) <= 1 )
  {
    v6 = **(_QWORD **)(a1 + 200);
    if ( !a2 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD))(v6 + 392))(*(_QWORD *)(a1 + 200));
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 32LL))(*(_QWORD *)(a1 + 208));
      goto LABEL_8;
    }
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(v6 + 400))(*(_QWORD *)(a1 + 200), 0LL);
  }
  if ( !a2 )
    goto LABEL_7;
LABEL_8:
  if ( !*(_BYTE *)(a1 + 297) )
  {
    v7 = *(_QWORD *)(a1 + 216);
    *(_BYTE *)(a1 + 297) = 1;
    if ( v7 )
    {
      if ( *(_BYTE *)(a1 + 296) )
        *(_BYTE *)(a1 + 298) = 1;
      else
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 88LL))(v7);
    }
  }
  return v3;
}
