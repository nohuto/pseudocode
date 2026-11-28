/*
 * XREFs of TimerFunc @ 0x1804A7630
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804A6190 @ 0x1804A6190 (sub_1804A6190.c)
 */

void __fastcall TimerFunc(HWND a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // edx

  v1 = qword_180761418;
  if ( qword_180761418 )
  {
    *(_BYTE *)(qword_180761418 + 47) = 1;
    KillTimer(*(HWND *)(v1 + 32), 1uLL);
    v2 = qword_180761418;
    v3 = *(_DWORD *)(qword_180761418 + 556);
    v4 = *(_DWORD *)(qword_180761418 + 552);
    *(_BYTE *)(qword_180761418 + 55) = 1;
    sub_1804A6190(v2, v4, v3);
  }
}
