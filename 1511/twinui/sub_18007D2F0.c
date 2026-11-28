/*
 * XREFs of sub_18007D2F0 @ 0x18007D2F0
 * Callers:
 *     sub_180064250 @ 0x180064250 (sub_180064250.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180063F60 @ 0x180063F60 (sub_180063F60.c)
 *     sub_18008B720 @ 0x18008B720 (sub_18008B720.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18007D2F0(__int64 a1, char a2)
{
  __int64 v2; // rax
  volatile signed __int32 *v5; // rbx
  __int64 (__fastcall *v6)(volatile signed __int32 *); // rsi
  __int64 v7; // rsi
  __int64 v8; // rsi

  v2 = *(_QWORD *)(a1 + 576);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  v5 = *(volatile signed __int32 **)(a1 + 576);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 576) = 0LL;
    v6 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL);
    if ( v6 == sub_180063F60 )
      sub_180063F60(v5);
    else
      v6(v5);
  }
  v7 = *(_QWORD *)(a1 + 568);
  if ( v7 )
  {
    *(_QWORD *)(a1 + 568) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *(_QWORD *)(a1 + 560);
  if ( v8 )
  {
    *(_QWORD *)(a1 + 560) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  sub_180008184((__int64 *)(a1 + 552));
  *(_DWORD *)(a1 + 268) = -1073741823;
  sub_18008B720(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
