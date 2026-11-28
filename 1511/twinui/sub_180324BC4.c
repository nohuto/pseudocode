/*
 * XREFs of sub_180324BC4 @ 0x180324BC4
 * Callers:
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF2C8 @ 0x1801EF2C8 (sub_1801EF2C8.c)
 *     sub_1803248DC @ 0x1803248DC (sub_1803248DC.c)
 */

void __fastcall sub_180324BC4(__int64 a1, __int64 (__fastcall *a2)(char *), __int64 a3)
{
  int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 (__fastcall *v10)(char *); // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  if ( *(_DWORD *)(a3 + 20) == 4 )
  {
    v10 = (__int64 (__fastcall *)(char *))DirectUI::PVLAnimation::TriggeredAnimationComplete;
    if ( sub_1801EF2C8((_QWORD *)(a3 + 8), &v10) )
    {
      v5 = *(_DWORD *)(a3 + 36);
      if ( v5 == *(_DWORD *)(a1 + 12) )
      {
        *(_DWORD *)(a1 + 12) = 0;
        if ( !*(_DWORD *)(a1 + 16) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), 0LL);
        if ( *(_DWORD *)(a1 + 4) != -1 )
        {
          v6 = *(_QWORD *)(a1 + 64);
          v8 = (unsigned int)sub_1803248DC(a1);
          LOBYTE(v9) = 1;
          (*(void (__fastcall **)(__int64, __int64, __int64))(v7 + 24))(v6, v8, v9);
        }
      }
      else if ( v5 == *(_DWORD *)(a1 + 16) )
      {
        *(_DWORD *)(a1 + 16) = 0;
        if ( !*(_DWORD *)(a1 + 12) )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 64) + 32LL))(*(_QWORD *)(a1 + 64), 0LL);
      }
    }
  }
}
