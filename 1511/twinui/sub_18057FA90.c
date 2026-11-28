/*
 * XREFs of sub_18057FA90 @ 0x18057FA90
 * Callers:
 *     sub_18020C440 @ 0x18020C440 (sub_18020C440.c)
 *     sub_1804B1430 @ 0x1804B1430 (sub_1804B1430.c)
 *     sub_1804D4C00 @ 0x1804D4C00 (sub_1804D4C00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18057FA90(HWND a1, __int64 a2, _QWORD *a3)
{
  DWORD WindowThreadProcessId; // r14d
  signed __int32 v5; // ebx
  __int64 v6; // rdi
  __int64 dwProcessId; // [rsp+58h] [rbp+38h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, void *, _QWORD *); // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  dwProcessId = a2;
  *a3 = 0LL;
  WindowThreadProcessId = GetWindowThreadProcessId(a1, (LPDWORD)&dwProcessId);
  if ( WindowThreadProcessId || (v5 = sub_1800B1F90(), v5 >= 0) )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v5 = twinapi_appcore_2((unsigned int)dwProcessId, &unk_18061F220, &unk_1806A9428, &v10);
    if ( v5 >= 0 )
    {
      v9 = 0LL;
      v6 = v10;
      sub_180008184((__int64 *)&v9);
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 72LL))(v6, WindowThreadProcessId, &v9);
      if ( v5 >= 0 )
        v5 = (**v9)(v9, &unk_18061FB88, a3);
      sub_180008184((__int64 *)&v9);
    }
    sub_180008184(&v10);
  }
  return (unsigned int)v5;
}
