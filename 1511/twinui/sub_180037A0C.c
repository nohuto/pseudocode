/*
 * XREFs of sub_180037A0C @ 0x180037A0C
 * Callers:
 *     sub_180037D60 @ 0x180037D60 (sub_180037D60.c)
 * Callees:
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F9590 @ 0x1800F9590 (sub_1800F9590.c)
 *     sub_1800FAE08 @ 0x1800FAE08 (sub_1800FAE08.c)
 *     sub_18011EBB0 @ 0x18011EBB0 (sub_18011EBB0.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_18014117C @ 0x18014117C (sub_18014117C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180037A0C(__int64 a1)
{
  unsigned __int64 i; // rbx
  __int64 v3; // rax
  __int64 v4; // rsi
  void (__fastcall *v5)(__int64); // rbp
  unsigned __int64 j; // rbx

  if ( *(_QWORD *)(a1 + 832) )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 840); ++i )
    {
      v3 = *(_QWORD *)(a1 + 832);
      v4 = *(_QWORD *)(v3 + 8 * i);
      if ( v4 )
      {
        *(_QWORD *)(v3 + 8 * i) = 0LL;
        v5 = *(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL);
        if ( (char *)v5 == (char *)sub_18011EBB0 )
          sub_18011EBB0(v4);
        else
          v5(v4);
      }
    }
    CoTaskMemFree(*(LPVOID *)(a1 + 832));
    *(_QWORD *)(a1 + 832) = 0LL;
  }
  *(_QWORD *)(a1 + 840) = 0LL;
  *(_QWORD *)(a1 + 856) = 0LL;
  if ( *(_QWORD *)(a1 + 784) )
  {
    for ( j = 0LL; j < *(_QWORD *)(a1 + 792); ++j )
      sub_1800905C0(*(_QWORD *)(a1 + 784) + 8 * j);
    CoTaskMemFree(*(LPVOID *)(a1 + 784));
    *(_QWORD *)(a1 + 784) = 0LL;
  }
  *(_QWORD *)(a1 + 792) = 0LL;
  *(_QWORD *)(a1 + 808) = 0LL;
  sub_1800FAE08(a1 + 272);
  sub_1800CE624(a1 + 280);
  sub_18014117C(a1 + 264);
  sub_1800F9590(a1 + 256);
  sub_18012DECC(a1 + 232);
  *(_DWORD *)(a1 + 228) = -1073741823;
  return sub_180065CE0(a1);
}
