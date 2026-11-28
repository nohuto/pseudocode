/*
 * XREFs of sub_18002F110 @ 0x18002F110
 * Callers:
 *     sub_18002E5E0 @ 0x18002E5E0 (sub_18002E5E0.c)
 * Callees:
 *     <none>
 */

bool __fastcall sub_18002F110(__int64 a1, __int64 a2)
{
  char v2; // bl
  int v4; // [rsp+20h] [rbp-28h] BYREF
  int *v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+54h] [rbp+Ch]

  v8 = HIDWORD(a1);
  v4 = 18;
  v5 = &v7;
  v2 = 0;
  v6 = 4;
  v7 = 0;
  if ( (unsigned int)GetWindowCompositionAttribute(a2, &v4) )
    return v7 != 0;
  return v2;
}
