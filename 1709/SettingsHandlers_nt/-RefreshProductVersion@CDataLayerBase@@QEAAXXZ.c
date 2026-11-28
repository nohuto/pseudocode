/*
 * XREFs of ?RefreshProductVersion@CDataLayerBase@@QEAAXXZ @ 0x1801BAA48
 * Callers:
 *     ?GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801BA480 (-GetValueString@CDefenderMpClientVersion@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDataLayerBase::RefreshProductVersion(CDataLayerBase *this)
{
  __int64 v1; // rdx
  WCHAR *v2; // rcx
  _OWORD *v3; // rax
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
  _BYTE v17[376]; // [rsp+20h] [rbp-178h] BYREF

  memset_0(v17, 0, 0x168uLL);
  v1 = 2LL;
  v2 = word_1803BC8B4;
  v3 = v17;
  do
  {
    v4 = v3[1];
    *(_OWORD *)v2 = *v3;
    v5 = v3[2];
    *((_OWORD *)v2 + 1) = v4;
    v6 = v3[3];
    *((_OWORD *)v2 + 2) = v5;
    v7 = v3[4];
    *((_OWORD *)v2 + 3) = v6;
    v8 = v3[5];
    *((_OWORD *)v2 + 4) = v7;
    v9 = v3[6];
    *((_OWORD *)v2 + 5) = v8;
    v10 = v3[7];
    v3 += 8;
    *((_OWORD *)v2 + 6) = v9;
    v2 += 64;
    *((_OWORD *)v2 - 1) = v10;
    --v1;
  }
  while ( v1 );
  v11 = v3[1];
  *(_OWORD *)v2 = *v3;
  v12 = v3[2];
  *((_OWORD *)v2 + 1) = v11;
  v13 = v3[3];
  *((_OWORD *)v2 + 2) = v12;
  v14 = v3[4];
  *((_OWORD *)v2 + 3) = v13;
  v15 = v3[5];
  v16 = *((_QWORD *)v3 + 12);
  *((_OWORD *)v2 + 4) = v14;
  *((_OWORD *)v2 + 5) = v15;
  *((_QWORD *)v2 + 12) = v16;
  if ( (_DWORD)qword_1803BC8A8 )
    ((void (__fastcall *)(WCHAR *, _QWORD, __int64))xmmword_1803BC880)(word_1803BC8B4, 0LL, 128LL);
}
