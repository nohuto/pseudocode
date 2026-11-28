/*
 * XREFs of sub_1800ABD50 @ 0x1800ABD50
 * Callers:
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 * Callees:
 *     sub_18000F1A8 @ 0x18000F1A8 (sub_18000F1A8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

__int64 __fastcall sub_1800ABD50(__int64 a1, bool *a2)
{
  bool v2; // bl
  __int64 v5; // rcx
  HWND v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( *(_DWORD *)(a1 + 320) == 2 )
  {
    v5 = *(_QWORD *)(a1 + 304);
    if ( v5 )
    {
      v6 = (HWND)sub_18011E1C8(v5);
      if ( v6 )
      {
        v2 = !sub_18000F1A8(v7, v6);
        goto LABEL_2;
      }
      v8 = 2147943800LL;
      v9 = 328LL;
    }
    else
    {
      v8 = 2147549183LL;
      v9 = 326LL;
    }
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\experiencemanagers\\lib\\singleviewexperience.cpp", v8);
  }
LABEL_2:
  *a2 = v2;
  return 0LL;
}
