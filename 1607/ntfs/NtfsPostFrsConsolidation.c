/*
 * XREFs of NtfsPostFrsConsolidation @ 0x1C0178560
 * Callers:
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostFrsConsolidation(__int64 a1, __int64 a2)
{
  __int128 *v3; // rax
  __int128 *v4; // [rsp+40h] [rbp-28h]
  __int128 v5; // [rsp+48h] [rbp-20h] BYREF

  if ( (*(_DWORD *)(a2 + 16) & 0xE) == 0 )
  {
    v3 = *(__int128 **)(a1 + 80);
    if ( v3 )
    {
      v5 = *v3;
      v4 = &v5;
    }
    else
    {
      v4 = 0LL;
    }
    *(_OWORD *)(a1 + 88) = xmmword_1C00598E8;
    *(_QWORD *)(a1 + 80) = a1 + 88;
    *(_DWORD *)(a2 + 16) |= 8u;
    NtfsPostSpecial(
      a1,
      *(_QWORD *)(a2 + 88),
      (__int64 (__fastcall *)(int))NtfsConsolidateAllFileRecords,
      (_QWORD *)(a2 + 8),
      25);
    if ( v4 )
    {
      *(_OWORD *)(a1 + 88) = *v4;
      *(_QWORD *)(a1 + 80) = a1 + 88;
    }
    else
    {
      *(_QWORD *)(a1 + 80) = 0LL;
    }
  }
}
