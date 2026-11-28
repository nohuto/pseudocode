/*
 * XREFs of sub_18005A9A0 @ 0x18005A9A0
 * Callers:
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 * Callees:
 *     <none>
 */

void *__fastcall sub_18005A9A0(void *a1, char a2)
{
  HKEY v4; // rcx

  *(_QWORD *)a1 = off_180612070;
  v4 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v4 )
    RegCloseKey(v4);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
