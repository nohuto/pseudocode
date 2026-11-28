/*
 * XREFs of sub_1802CC338 @ 0x1802CC338
 * Callers:
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_18034518C @ 0x18034518C (sub_18034518C.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 * Callees:
 *     <none>
 */

char sub_1802CC338()
{
  char v0; // bl
  int pvParam; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  if ( pvParam )
    return 1;
  SystemParametersInfoW(0x44u, 0, &pvParam, 0);
  if ( pvParam )
    return 1;
  return v0;
}
