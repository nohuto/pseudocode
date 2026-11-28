/*
 * XREFs of sub_180494BE0 @ 0x180494BE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180494BE0(__int64 a1, int a2)
{
  unsigned int v2; // edi
  int v3; // edx
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rsi
  _QWORD *v7; // rdx

  v2 = 0;
  if ( a2
    && (v3 = a2 - 1, v3 < *(_DWORD *)(a1 + 80))
    && (v4 = v3, v5 = *(_QWORD *)(a1 + 72), (v6 = *(_QWORD *)(v5 + 8 * v4)) != 0) )
  {
    if ( v4 < *(_QWORD *)(a1 + 80) )
    {
      v7 = (_QWORD *)(v5 + 8 * v4);
      if ( v7 )
        *v7 = 0LL;
    }
    --*(_DWORD *)(a1 + 104);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
