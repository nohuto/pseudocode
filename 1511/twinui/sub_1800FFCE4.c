/*
 * XREFs of sub_1800FFCE4 @ 0x1800FFCE4
 * Callers:
 *     sub_1800FFC30 @ 0x1800FFC30 (sub_1800FFC30.c)
 *     sub_1800FFD54 @ 0x1800FFD54 (sub_1800FFD54.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800FFCE4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  if ( *a2 == 355635080 && a2[1] == 1170094150 && a2[2] == -2082452564 && a2[3] == -1039228196 )
  {
    *a3 = a1;
  }
  else
  {
    if ( *a2 != -368692478 || a2[1] != 1241606719 || a2[2] != -500634447 || a2[3] != 1545774065 )
      return 2147500034LL;
    *a3 = a1 + 8;
  }
  return 0LL;
}
