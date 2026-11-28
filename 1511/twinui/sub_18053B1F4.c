/*
 * XREFs of sub_18053B1F4 @ 0x18053B1F4
 * Callers:
 *     sub_18053BD54 @ 0x18053BD54 (sub_18053BD54.c)
 *     sub_18053E198 @ 0x18053E198 (sub_18053E198.c)
 * Callees:
 *     <none>
 */

__int64 sub_18053B1F4()
{
  unsigned int v0; // ebx
  _QWORD pvParam[3]; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pvParam[1] = 0LL;
  pvParam[0] = 16LL;
  if ( SystemParametersInfoW(0x42u, 0x10u, pvParam, 0) )
    return BYTE4(pvParam[0]) & 1;
  return v0;
}
