/*
 * XREFs of sub_18043CBD0 @ 0x18043CBD0
 * Callers:
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043CBD0(__int64 a1)
{
  __int64 v2; // rsi
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // r9d
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 126) )
  {
    v6 = *(_DWORD *)(a1 + 104);
    if ( v6 < 0 )
      sub_180145174(
        (int)retaddr,
        554,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 288);
    *(_BYTE *)(a1 + 126) = 1;
    if ( v2 && *(int *)(a1 + 104) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 144) + 136LL))(*(_QWORD *)(a1 + 144), v2);
      v4 = v3;
      if ( v3 < 0 )
      {
        sub_1800E45D0(
          (int)retaddr,
          542,
          (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
          v3);
        return v4;
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 184) + 24LL))(*(_QWORD *)(a1 + 184));
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 296) + 64LL))(
      *(_QWORD *)(a1 + 296),
      *(unsigned int *)(a1 + 104),
      *(_QWORD *)(a1 + 312));
    sub_1800CE624((__int64 *)(a1 + 312));
    SetEvent(*(HANDLE *)(a1 + 208));
  }
  return 0LL;
}
