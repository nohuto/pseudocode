/*
 * XREFs of sub_180392130 @ 0x180392130
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180392130(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // ebx
  unsigned int v4; // esi
  unsigned int v5; // eax

  sub_180008184((__int64 *)(a1 + 40));
  sub_180008184((__int64 *)(a1 + 64));
  sub_180008184((__int64 *)(a1 + 48));
  v2 = *(_QWORD *)(a1 + 56);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(_DWORD *)(a1 + 92);
    if ( v4 )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 32LL))(*(_QWORD *)(a1 + 56), v4);
      *(_DWORD *)(a1 + 92) = 0;
      v3 = v5;
      sub_180008184((__int64 *)(a1 + 56));
      if ( (qword_18075F640 & 8) != 0 )
        sub_1800E4BD8(RegHandle, &stru_18065BAD0, v3);
    }
  }
  return v3;
}
