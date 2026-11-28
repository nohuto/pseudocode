/*
 * XREFs of sub_180065C08 @ 0x180065C08
 * Callers:
 *     sub_18002FD90 @ 0x18002FD90 (sub_18002FD90.c)
 *     sub_1800386C0 @ 0x1800386C0 (sub_1800386C0.c)
 *     sub_18008E920 @ 0x18008E920 (sub_18008E920.c)
 *     sub_1803F11D0 @ 0x1803F11D0 (sub_1803F11D0.c)
 *     sub_1803F1280 @ 0x1803F1280 (sub_1803F1280.c)
 *     sub_1803F41A0 @ 0x1803F41A0 (sub_1803F41A0.c)
 *     sub_1803FCAA0 @ 0x1803FCAA0 (sub_1803FCAA0.c)
 * Callees:
 *     sub_1800657A4 @ 0x1800657A4 (sub_1800657A4.c)
 *     sub_180066140 @ 0x180066140 (sub_180066140.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_180086ED0 @ 0x180086ED0 (sub_180086ED0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180065C08(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // r14
  void (__fastcall *v8)(_QWORD, __int64, _QWORD, __int64); // r15
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // rdi

  result = *(unsigned int *)(a1 + 56);
  if ( *(_DWORD *)(a1 + 48) < (int)result )
  {
    result = *(unsigned int *)(a1 + 60);
    if ( *(_DWORD *)(a1 + 52) < (int)result )
    {
      v7 = *(_QWORD *)(a1 + 80);
      if ( v7 )
      {
        v8 = *(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(*(_QWORD *)v7 + 24LL);
        if ( (char *)v8 == (char *)sub_18007A000 )
          sub_18007A000(*(_QWORD *)(a1 + 80), a1 + 48, a2, a3);
        else
          v8(*(_QWORD *)(a1 + 80), a1 + 48, a2, a3);
      }
      v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)a1 + 520LL);
      if ( v9 == sub_180066140 )
      {
        result = sub_180066140(a1, a2, a3);
      }
      else if ( v9 == sub_180086ED0 )
      {
        result = sub_180086ED0(a1, a2, a3);
      }
      else
      {
        result = v9(a1, a2, a3);
      }
      if ( *(_DWORD *)(a1 + 88) == 1 )
        return sub_1800657A4(a1, (__int64 *)(a1 + 136));
    }
  }
  return result;
}
