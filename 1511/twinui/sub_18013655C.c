/*
 * XREFs of sub_18013655C @ 0x18013655C
 * Callers:
 *     sub_1801366D8 @ 0x1801366D8 (sub_1801366D8.c)
 * Callees:
 *     sub_180116B50 @ 0x180116B50 (sub_180116B50.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801367B8 @ 0x1801367B8 (sub_1801367B8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_18013655C(__int64 a1)
{
  void *EventW; // rax
  __int64 (__fastcall *v3)(__int64, __int64 *); // rdi
  PVOID v4; // rbx
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF
  PVOID pv; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(EventW) = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\PlayToReceiver", 0, 0x10u, (PHKEY)(a1 + 40));
  if ( !(_DWORD)EventW )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *(_QWORD *)(a1 + 48) = EventW;
    if ( EventW )
    {
      v8 = 0LL;
      v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)(a1 + 8) + 24LL);
      if ( v3 == sub_180116B50 )
        sub_180116B50(a1 + 8, (__int64 *)&v8);
      else
        v3(a1 + 8, (__int64 *)&v8);
      v9 = (__int64)v8;
      LODWORD(EventW) = sub_1801367B8(&pv, &v9);
      v4 = pv;
      if ( pv )
      {
        EventW = CreateThreadpoolWait(sub_18048C480, pv, 0LL);
        *(_QWORD *)(a1 + 56) = EventW;
        if ( EventW )
          v4 = 0LL;
        if ( v4 )
          LODWORD(EventW) = (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
      }
      v5 = v8;
      if ( v8 )
      {
        v8 = 0LL;
        v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
        if ( v6 == sub_18011ABA0 )
          LODWORD(EventW) = sub_18011ABA0(v5);
        else
          LODWORD(EventW) = v6(v5);
      }
    }
  }
  return (int)EventW;
}
