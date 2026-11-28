/*
 * XREFs of sub_180081090 @ 0x180081090
 * Callers:
 *     sub_1800674B0 @ 0x1800674B0 (sub_1800674B0.c)
 *     sub_180080F10 @ 0x180080F10 (sub_180080F10.c)
 *     sub_1803F8550 @ 0x1803F8550 (sub_1803F8550.c)
 * Callees:
 *     sub_180077AD0 @ 0x180077AD0 (sub_180077AD0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 */

void __fastcall sub_180081090(__int64 a1)
{
  bool v2; // al
  __int64 *v3; // rbx
  void (__fastcall *v4)(__int64 *); // rdi
  __int64 *v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rbx
  int v9; // eax
  _BYTE v10[16]; // [rsp+20h] [rbp-28h] BYREF
  int pvParam; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+3Ch] [rbp-Ch]
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 568) )
  {
    v2 = (GetMessageExtraInfo() & 0xFF515780LL) == 4283520896LL;
    if ( *(_DWORD *)(a1 + 88) == 1 && (*(_DWORD *)(a1 + 92) == 1 && !*(_QWORD *)(a1 + 120) || !v2)
      || (pvParam = 16, v12 = 0LL, v13 = 0, SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0)) && (v12 & 1) != 0 )
    {
      v5 = *(__int64 **)(a1 + 568);
      v6 = *v5;
      v7 = sub_180159990(a1, v10);
      v8 = sub_18015993C(a1, &pvParam);
      v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v6 + 208))(v5, v8, v7);
      if ( v9 < 0 )
        sub_180145174(
          retaddr,
          244LL,
          "shell\\twinui\\multitaskingview\\lib\\switchitemthumbnailelement.cpp",
          (unsigned int)v9);
    }
    else
    {
      v3 = *(__int64 **)(a1 + 568);
      v4 = *(void (__fastcall **)(__int64 *))(*v3 + 216);
      if ( v4 == sub_180077AD0 )
        sub_180077AD0(v3);
      else
        v4(v3);
    }
  }
}
