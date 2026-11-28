/*
 * XREFs of sub_1800DBD94 @ 0x1800DBD94
 * Callers:
 *     sub_18013B7CC @ 0x18013B7CC (sub_18013B7CC.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DBD94(__int64 a1)
{
  LPVOID *ppv; // rdi
  int Instance; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  _OWORD v7[2]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+68h] [rbp+0h]

  ppv = (LPVOID *)(a1 + 96);
  sub_1800CE624((__int64 *)(a1 + 96));
  Instance = CoCreateInstance(&stru_180608768, 0LL, 1u, &stru_180608788, ppv);
  v4 = Instance;
  if ( Instance < 0 )
  {
    v6 = 211LL;
  }
  else
  {
    Instance = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)*ppv + 64LL))(*ppv);
    v4 = Instance;
    if ( Instance < 0 )
    {
      v6 = 212LL;
    }
    else
    {
      v7[0] = xmmword_180602558;
      v7[1] = 0LL;
      Instance = sub_1800AF7EC((_QWORD *)(a1 + 16), v7, 1LL);
      v4 = Instance;
      if ( Instance >= 0 )
        return 0LL;
      v6 = 213LL;
    }
  }
  sub_1800E45D0(retaddr, v6, "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp", (unsigned int)Instance);
  return v4;
}
