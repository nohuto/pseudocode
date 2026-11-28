/*
 * XREFs of sub_1800BF298 @ 0x1800BF298
 * Callers:
 *     TelpCeipIsOptedInImpl @ 0x1800BF2F4 (TelpCeipIsOptedInImpl.c)
 * Callees:
 *     RegGetValueW @ 0x18001ED10 (RegGetValueW.c)
 */

LSTATUS __fastcall sub_1800BF298(void *a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  LSTATUS result; // eax
  DWORD v5; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+5Ch] [rbp+14h]

  v6 = HIDWORD(a2);
  v5 = 4;
  result = RegGetValueW(HKEY_LOCAL_MACHINE, a3, a4, 0x10010u, 0LL, a1, &v5);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
