/*
 * XREFs of IPSecGetSessionInformationFromEspAuthAndConfInfo @ 0x1C0214110
 * Callers:
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
 * Callees:
 *     IPSecGetEspAlignMentSize @ 0x1C021E028 (IPSecGetEspAlignMentSize.c)
 */

__int64 __fastcall IPSecGetSessionInformationFromEspAuthAndConfInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int EspAlignMentSize; // eax
  __int64 v6; // r11
  __int64 result; // rax

  *a4 = 50;
  a4[1] = (unsigned __int8)byte_1C01DF4E8[48 * *(unsigned __int8 *)(a2 + 1)] + 8;
  *(_WORD *)(a3 + 4) = 257;
  *(_DWORD *)(a3 + 8) = *((unsigned __int8 *)&unk_1C01DDC08 + 192 * *(unsigned __int8 *)(a1 + 1));
  *(_DWORD *)(a3 + 12) = (unsigned __int8)byte_1C01DF4E9[48 * *(unsigned __int8 *)(a2 + 1)];
  *(_DWORD *)(a3 + 24) = (unsigned __int8)byte_1C01DF4E8[48 * *(unsigned __int8 *)(a2 + 1)];
  EspAlignMentSize = IPSecGetEspAlignMentSize(a2);
  *(_DWORD *)(a3 + 16) = *((unsigned __int8 *)&unk_1C01DDC08 + 192 * *(unsigned __int8 *)(v6 + 1))
                       + EspAlignMentSize
                       + 1;
  result = (unsigned int)*((unsigned __int8 *)&unk_1C01DDC08 + 192 * *(unsigned __int8 *)(v6 + 1)) + 2;
  *(_DWORD *)(a3 + 20) = result;
  return result;
}
