/*
 * XREFs of ?ChangeAlpha@@YAXPEAUtagRGBQUAD@@IIIII@Z @ 0x1802D7C34
 * Callers:
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802D7F70 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ChangeAlpha(
        struct tagRGBQUAD *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  __int64 v9; // r8
  unsigned int i; // edx
  __int64 v11; // rax

  if ( a3 < a3 + a5 )
  {
    v7 = a2 + a4;
    v8 = a6 * a3;
    v9 = a5;
    do
    {
      for ( i = a2; i < v7; a1[v11].rgbReserved = -1 )
        v11 = v8 + i++;
      v8 += a6;
      --v9;
    }
    while ( v9 );
  }
}
