/*
 * XREFs of ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x1801B1FCC
 * Callers:
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B4594 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x1801B56F0 (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCDBurn::_GetBurnXFactor(int a1, int a2, int *a3, int *a4)
{
  int v4; // r10d
  int v5; // edx
  int v6; // r10d

  *a4 = 0;
  v4 = 100 * a1 / a2;
  v5 = v4 / 100;
  v6 = v4 % 100;
  if ( v5 == 2 && v6 >= 30 )
  {
    if ( v6 <= 50 )
    {
      *a4 = 4;
      goto LABEL_9;
    }
  }
  else if ( v6 <= 50 )
  {
    goto LABEL_7;
  }
  ++v5;
LABEL_7:
  if ( !v5 )
    v5 = 1;
LABEL_9:
  *a3 = v5;
}
