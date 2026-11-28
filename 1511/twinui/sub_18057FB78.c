/*
 * XREFs of sub_18057FB78 @ 0x18057FB78
 * Callers:
 *     sub_18057FC58 @ 0x18057FC58 (sub_18057FC58.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057F9F4 @ 0x18057F9F4 (sub_18057F9F4.c)
 */

__int64 __fastcall sub_18057FB78(__int64 a1, _QWORD *a2)
{
  void *v3; // rcx
  int CallerTID; // ebx
  __int64 v5; // rdi
  __int64 dwTID; // [rsp+40h] [rbp+20h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, void *, _QWORD *); // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF

  dwTID = a1;
  *a2 = 0LL;
  v9 = 0LL;
  sub_180008184(&v9);
  CallerTID = sub_18057F9F4(v3, &v9);
  if ( CallerTID >= 0 )
  {
    CallerTID = CoGetCallerTID((LPDWORD)&dwTID);
    if ( CallerTID >= 0 )
    {
      if ( (((_DWORD)dwTID + 1) & 0xFFFFFFFE) == 0 )
        CallerTID = -2147023728;
      if ( CallerTID >= 0 )
      {
        v8 = 0LL;
        v5 = v9;
        sub_180008184((__int64 *)&v8);
        CallerTID = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 64LL))(
                      v5,
                      (unsigned int)dwTID,
                      &v8);
        if ( CallerTID >= 0 )
          CallerTID = (**v8)(v8, &unk_1806265F0, a2);
        sub_180008184((__int64 *)&v8);
      }
    }
  }
  sub_180008184(&v9);
  return (unsigned int)CallerTID;
}
