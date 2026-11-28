/*
 * XREFs of sub_18037303C @ 0x18037303C
 * Callers:
 *     sub_18037AE60 @ 0x18037AE60 (sub_18037AE60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802D4FCC @ 0x1802D4FCC (sub_1802D4FCC.c)
 *     sub_180366AF0 @ 0x180366AF0 (sub_180366AF0.c)
 *     sub_18036AD4C @ 0x18036AD4C (sub_18036AD4C.c)
 */

__int64 __fastcall sub_18037303C(__int64 a1, int a2, int a3, _QWORD *a4)
{
  int v7; // esi
  PVOID v8; // rax
  __int64 v9; // rcx
  PVOID v10; // rbx
  PVOID Context; // [rsp+58h] [rbp+20h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D4FCC(a1, &stru_18065B610, a2, 0);
  *a4 = 0LL;
  if ( ::Context )
  {
    Context = 0LL;
    sub_180008184((__int64 *)&Context);
    v7 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, PVOID *))::Context)(::Context, dword_180621D48, &Context);
    if ( v7 >= 0 )
    {
      v7 = sub_18036AD4C((_RTL_CRITICAL_SECTION *)::Context, a2, a3);
      if ( v7 >= 0 )
      {
        v8 = Context;
        Context = 0LL;
        *a4 = v8;
      }
    }
    sub_180008184((__int64 *)&Context);
  }
  else
  {
    sub_180366AF0((__int64 *)&Context);
    v10 = Context;
    if ( Context )
    {
      byte_180761D58 = 0;
      v7 = sub_18036AD4C((_RTL_CRITICAL_SECTION *)Context, a2, a3);
      if ( v7 >= 0 )
        v7 = (**(__int64 (__fastcall ***)(PVOID, _DWORD *, _QWORD *))v10)(v10, dword_180621D48, a4);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    else
    {
      v7 = -2147024882;
    }
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1802D4FCC(v9, &stru_18065B0B0, a2, 0);
  return (unsigned int)v7;
}
