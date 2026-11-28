/*
 * XREFs of sub_18043AC90 @ 0x18043AC90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18043AC90(__int64 a1, __int64 a2, _QWORD *a3)
{
  LPVOID *ppv; // rsi
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  ppv = (LPVOID *)(a1 + 312);
  sub_1800CE624((__int64 *)(a1 + 312));
  Instance = CoCreateInstance(&stru_1806A6F08, 0LL, 1u, &stru_1806A9648, ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 562;
LABEL_3:
    sub_1800E45D0(
      (int)retaddr,
      v8,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      Instance);
    return v7;
  }
  Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 32LL))(*ppv);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 563;
    goto LABEL_3;
  }
  Instance = (**(__int64 (__fastcall ***)(LPVOID, __int64, _QWORD *))*ppv)(*ppv, a2, a3);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v8 = 564;
    goto LABEL_3;
  }
  return 0LL;
}
