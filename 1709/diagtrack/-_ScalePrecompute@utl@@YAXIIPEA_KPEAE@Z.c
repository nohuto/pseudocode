/*
 * XREFs of ?_ScalePrecompute@utl@@YAXIIPEA_KPEAE@Z @ 0x18015B218
 * Callers:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180159F60 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall utl::_ScalePrecompute(utl *this, unsigned int a2, unsigned __int64 *a3, unsigned __int64 *a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // eax
  char v8; // r11
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  char v14; // cl
  char v15; // dl
  unsigned int v16; // r9d
  unsigned __int64 v17; // rax
  char v18; // r9
  unsigned __int64 v19; // [rsp+20h] [rbp+18h]
  unsigned __int64 v20; // [rsp+20h] [rbp+18h]
  unsigned __int64 v21; // [rsp+28h] [rbp+20h]

  LODWORD(v19) = 0;
  LODWORD(v21) = 0;
  v4 = a2;
  _BitScanReverse(&v6, 0x989680u);
  v8 = 31 - v6;
  HIDWORD(v19) = 10000000 << (31 - v6);
  HIDWORD(v21) = v19 % a2;
  v9 = v19 / a2;
  LODWORD(v20) = v21 / a2;
  v10 = v21 % a2;
  v11 = (v21 / a2) >> 32;
  HIDWORD(v20) = v9 + v11;
  v12 = (v9 + v11) >> 32;
  if ( !_BitScanReverse(&a2, v12) )
  {
    v15 = 0;
    v18 = (unsigned int)v10 >= v4 >> 1;
  }
  else
  {
    v14 = a2;
    v15 = a2 + 1;
    v16 = (unsigned int)v20 >> v14;
    v17 = v20 >> v15;
    LODWORD(v20) = v20 >> v15;
    HIDWORD(v20) = HIDWORD(v17) | ((_DWORD)v12 << (32 - v15));
    v18 = v16 & 1;
  }
  if ( v18 )
  {
    if ( !++v20 )
    {
      v20 = 0x8000000000000000uLL;
      ++v15;
    }
  }
  *a3 = v20;
  *(_BYTE *)a4 = v8 - v15 + 64;
}
