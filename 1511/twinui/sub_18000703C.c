/*
 * XREFs of sub_18000703C @ 0x18000703C
 * Callers:
 *     sub_180007090 @ 0x180007090 (sub_180007090.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180111430 @ 0x180111430 (sub_180111430.c)
 *     sub_18013FA7C @ 0x18013FA7C (sub_18013FA7C.c)
 */

__int64 __fastcall sub_18000703C(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 712) || (v5 = sub_180111430(), v6 = v5, v5 >= 0) )
  {
    v2 = sub_18013FA7C(*(_QWORD *)(a1 + 712), 0LL, L"ModeTriggerCachedValue", *(unsigned int *)(a1 + 704));
    v3 = v2;
    if ( v2 < 0 )
    {
      sub_1800E45D0(
        retaddr,
        756LL,
        "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (unsigned int)v2);
      return v3;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    sub_1800E45D0(
      retaddr,
      749LL,
      "shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (unsigned int)v5);
    return v6;
  }
}
