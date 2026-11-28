/*
 * XREFs of sub_18000A280 @ 0x18000A280
 * Callers:
 *     <none>
 * Callees:
 *     sub_18013F7AC @ 0x18013F7AC (sub_18013F7AC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_18000A280(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v3; // rdx
  int v4; // eax
  __int64 v6; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2 == 0;
  v3 = a1 - 40;
  if ( !v2 )
  {
    v4 = sub_18013F7AC(a1, v3, 1LL);
    if ( v4 >= 0 )
      return 0LL;
    v6 = 306LL;
LABEL_7:
    sub_180145174(retaddr, v6, "shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp", (unsigned int)v4);
    return 0LL;
  }
  v4 = sub_18013F7AC(a1, v3, 6LL);
  if ( v4 < 0 )
  {
    v6 = 310LL;
    goto LABEL_7;
  }
  return 0LL;
}
