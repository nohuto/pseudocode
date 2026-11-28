/*
 * XREFs of sub_180221A28 @ 0x180221A28
 * Callers:
 *     sub_18021E7C0 @ 0x18021E7C0 (sub_18021E7C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218C40 @ 0x180218C40 (sub_180218C40.c)
 *     sub_18021AB00 @ 0x18021AB00 (sub_18021AB00.c)
 *     sub_1802207B8 @ 0x1802207B8 (sub_1802207B8.c)
 *     sub_180222DC8 @ 0x180222DC8 (sub_180222DC8.c)
 */

__int64 __fastcall sub_180221A28(__int64 a1, __int64 a2)
{
  int v4; // ebp
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0LL;
  sub_180008184(&v6);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 120LL))(a2, &v6);
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 24) )
      sub_180222DC8(a1, v6);
    v4 = sub_180218C40(a1, v6, 0LL, 4);
    if ( v4 >= 0 )
    {
      sub_1802207B8(a1, v6);
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a2 + 96LL))(a2, 0LL, a1 + 456);
      sub_18021AB00(a1, *(_QWORD *)(a1 + 456));
    }
  }
  sub_180008184(&v6);
  return (unsigned int)v4;
}
