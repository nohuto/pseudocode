/*
 * XREFs of sub_18005E6E0 @ 0x18005E6E0
 * Callers:
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_18004F35C @ 0x18004F35C (sub_18004F35C.c)
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_18005D358 @ 0x18005D358 (sub_18005D358.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_1800D0ADC @ 0x1800D0ADC (sub_1800D0ADC.c)
 *     sub_18015993C @ 0x18015993C (sub_18015993C.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     sub_180285C34 @ 0x180285C34 (sub_180285C34.c)
 *     sub_1802CA944 @ 0x1802CA944 (sub_1802CA944.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_18032CFBC @ 0x18032CFBC (sub_18032CFBC.c)
 *     sub_180332A80 @ 0x180332A80 (sub_180332A80.c)
 *     sub_1803B0A88 @ 0x1803B0A88 (sub_1803B0A88.c)
 *     Function @ 0x1803B2E20 (Function.c)
 *     sub_1803B6708 @ 0x1803B6708 (sub_1803B6708.c)
 *     sub_1803C1634 @ 0x1803C1634 (sub_1803C1634.c)
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 *     sub_1803FFE20 @ 0x1803FFE20 (sub_1803FFE20.c)
 *     sub_180455FD4 @ 0x180455FD4 (sub_180455FD4.c)
 *     sub_180456EE0 @ 0x180456EE0 (sub_180456EE0.c)
 *     sub_1804A4DE0 @ 0x1804A4DE0 (sub_1804A4DE0.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 *     sub_18051D670 @ 0x18051D670 (sub_18051D670.c)
 *     sub_18054F610 @ 0x18054F610 (sub_18054F610.c)
 *     sub_18056479C @ 0x18056479C (sub_18056479C.c)
 * Callees:
 *     <none>
 */

__int64 sub_18005E6E0()
{
  unsigned int v0; // ebx
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v3; // [rsp+24h] [rbp-14h]
  int v4; // [rsp+2Ch] [rbp-Ch]

  v0 = 0;
  v3 = 0LL;
  v4 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
