/*
 * XREFs of ?_ScalePrecompute@utl@@YAXIIPEA_KPEAE@Z @ 0x18016C47C
 * Callers:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18016BAAC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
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
  unsigned __int64 v16; // rax
  char v17; // r9
  unsigned __int64 v18; // [rsp+20h] [rbp+18h]
  unsigned __int64 v19; // [rsp+20h] [rbp+18h]
  unsigned __int64 v20; // [rsp+28h] [rbp+20h]

  LODWORD(v18) = 0;
  LODWORD(v20) = 0;
  v4 = a2;
  _BitScanReverse(&v6, 0x989680u);
  v8 = 31 - v6;
  HIDWORD(v18) = 10000000 << (31 - v6);
  HIDWORD(v20) = v18 % a2;
  v9 = v18 / a2;
  LODWORD(v19) = v20 / a2;
  v10 = v20 % a2;
  v11 = (v20 / a2) >> 32;
  HIDWORD(v19) = v9 + v11;
  v12 = (v9 + v11) >> 32;
  if ( !_BitScanReverse(&a2, v12) )
  {
    v17 = (unsigned int)v10 >= v4 >> 1;
    v15 = 0;
  }
  else
  {
    v14 = a2;
    v15 = a2 + 1;
    v16 = v19 >> v15;
    v17 = ((unsigned int)v19 >> v14) & 1;
    LODWORD(v19) = v19 >> v15;
    HIDWORD(v19) = HIDWORD(v16) | ((_DWORD)v12 << (32 - v15));
  }
  if ( v17 )
  {
    if ( !++v19 )
    {
      v19 = 0x8000000000000000uLL;
      ++v15;
    }
  }
  *a3 = v19;
  *(_BYTE *)a4 = v8 - v15 + 64;
}
