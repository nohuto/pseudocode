/*
 * XREFs of sub_180540714 @ 0x180540714
 * Callers:
 *     sub_180539EA8 @ 0x180539EA8 (sub_180539EA8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

void __fastcall sub_180540714(__int64 a1)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK *v3; // [rsp+40h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 88), &v3);
  v2 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x12u, (__int64)&stru_1806D6008);
    v2 = (PVOID *)RequestContext;
  }
  if ( *(_DWORD *)(a1 + 144) )
  {
    if ( v2 != &RequestContext && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
      sub_18021D04C((__int64)v2[2], 0x13u, (__int64)&stru_1806D6008);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 152) + 32LL))(
      *(_QWORD *)(a1 + 152),
      *(unsigned int *)(a1 + 144));
    *(_DWORD *)(a1 + 144) = 0;
    sub_180008184((__int64 *)(a1 + 152));
    v2 = (PVOID *)RequestContext;
  }
  if ( *(_DWORD *)(a1 + 168) )
  {
    if ( v2 != &RequestContext && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
      sub_18021D04C((__int64)v2[2], 0x14u, (__int64)&stru_1806D6008);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 176) + 40LL))(
      *(_QWORD *)(a1 + 176),
      *(unsigned int *)(a1 + 168));
    *(_DWORD *)(a1 + 168) = 0;
    sub_180008184((__int64 *)(a1 + 176));
  }
  sub_180133920(&v3);
}
