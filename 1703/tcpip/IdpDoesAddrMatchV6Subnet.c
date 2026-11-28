/*
 * XREFs of IdpDoesAddrMatchV6Subnet @ 0x1C0180E04
 * Callers:
 *     IdpEnumStateEntries @ 0x1C0180FBC (IdpEnumStateEntries.c)
 *     IdpDoesAddrMatchPolicy @ 0x1C022C018 (IdpDoesAddrMatchPolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IdpDoesAddrMatchV6Subnet(__int64 a1, _BYTE *a2)
{
  __int64 v3; // r11
  int v4; // edx
  unsigned int v5; // r9d
  _BYTE *v7; // rcx

  v3 = (unsigned __int8)a2[16] >> 3;
  v4 = (unsigned __int8)a2[16] % 8;
  v5 = 0;
  if ( (_DWORD)v3 )
  {
    v7 = a2;
    while ( v7[a1 - (_QWORD)a2] == *v7 )
    {
      ++v5;
      ++v7;
      if ( v5 >= (unsigned int)v3 )
        goto LABEL_5;
    }
  }
  else
  {
LABEL_5:
    if ( !v4
      || ((unsigned __int8)(-1 << (8 - v4)) & *(_BYTE *)(v3 + a1)) == ((unsigned __int8)(-1 << (8 - v4)) & a2[v3]) )
    {
      return 1LL;
    }
  }
  return 0LL;
}
