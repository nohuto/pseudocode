/*
 * XREFs of ?RefreshProductVersion@CDataLayerBase@@QEAAXXZ @ 0x1801FFE4C
 * Callers:
 *     ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FF6F0 (-GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

void __fastcall CDataLayerBase::RefreshProductVersion(CDataLayerBase *this)
{
  __int64 v1; // rcx
  WCHAR *v2; // rdx
  __int16 *v3; // rax
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v16; // rax
  __int16 v17; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v18[58]; // [rsp+22h] [rbp-176h] BYREF
  _BYTE v19[316]; // [rsp+5Ch] [rbp-13Ch] BYREF

  v17 = 0;
  memset_0(v18, 0, sizeof(v18));
  memset_0(v19, 0, 0x12CuLL);
  v1 = 2LL;
  v2 = word_1803A5B78;
  v3 = &v17;
  do
  {
    v4 = *((_OWORD *)v3 + 1);
    *(_OWORD *)v2 = *(_OWORD *)v3;
    v5 = *((_OWORD *)v3 + 2);
    *((_OWORD *)v2 + 1) = v4;
    v6 = *((_OWORD *)v3 + 3);
    *((_OWORD *)v2 + 2) = v5;
    v7 = *((_OWORD *)v3 + 4);
    *((_OWORD *)v2 + 3) = v6;
    v8 = *((_OWORD *)v3 + 5);
    *((_OWORD *)v2 + 4) = v7;
    v9 = *((_OWORD *)v3 + 6);
    *((_OWORD *)v2 + 5) = v8;
    v10 = *((_OWORD *)v3 + 7);
    v3 += 64;
    *((_OWORD *)v2 + 6) = v9;
    v2 += 64;
    *((_OWORD *)v2 - 1) = v10;
    --v1;
  }
  while ( v1 );
  v11 = *((_OWORD *)v3 + 1);
  *(_OWORD *)v2 = *(_OWORD *)v3;
  v12 = *((_OWORD *)v3 + 2);
  *((_OWORD *)v2 + 1) = v11;
  v13 = *((_OWORD *)v3 + 3);
  *((_OWORD *)v2 + 2) = v12;
  v14 = *((_OWORD *)v3 + 4);
  *((_OWORD *)v2 + 3) = v13;
  v15 = *((_OWORD *)v3 + 5);
  v16 = *((_QWORD *)v3 + 12);
  *((_OWORD *)v2 + 4) = v14;
  *((_OWORD *)v2 + 5) = v15;
  *((_QWORD *)v2 + 12) = v16;
  if ( (_DWORD)qword_1803A5B70 )
    qword_1803A5B60(word_1803A5B78);
}
