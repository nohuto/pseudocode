/*
 * XREFs of Fl48MapAddress @ 0x1C007E2C0
 * Callers:
 *     <none>
 * Callees:
 *     Fl48pMapMulticastAddress @ 0x1C007E360 (Fl48pMapMulticastAddress.c)
 */

__int64 __fastcall Fl48MapAddress(__int64 *a1)
{
  int *v1; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // r8
  int v6; // edx
  __int64 result; // rax
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = (int *)a1[1];
  v3 = *a1;
  v4 = *v1;
  v5 = *(_QWORD *)(v3 + 40);
  v8 = v4;
  if ( (*(_DWORD *)(v5 + 148) & 8) != 0 )
  {
    a1[3] = 0LL;
    return 1LL;
  }
  a1[3] = *(_QWORD *)(v3 + 80);
  v6 = *(_DWORD *)(v5 + 216);
  if ( v6 != 9 && (v6 <= 17 || v6 > 19) )
  {
    if ( (v4 & 0xF0) == 0xE0 )
      return Fl48pMapMulticastAddress(a1[2], &v8);
    if ( v4 == -1 )
    {
      result = 0LL;
      if ( !v6 )
      {
        *(DL_EUI48 *)a1[2] = eui48_broadcast;
        return result;
      }
    }
    return 1LL;
  }
  return 0LL;
}
