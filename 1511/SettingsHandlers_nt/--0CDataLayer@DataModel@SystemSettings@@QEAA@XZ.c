/*
 * XREFs of ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180007380
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x1800020C0 (SystemSettings--DataModel--_dynamic_initializer_for__g_Datalayer__.c)
 * Callees:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800075C0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     memset_0 @ 0x18000E3F4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::CDataLayer::CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  _OWORD *v1; // rdx
  __int16 *v2; // rax
  __int64 v3; // rcx
  CDataLayerBase *v4; // rcx
  __int16 v6; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v7[58]; // [rsp+32h] [rbp-176h] BYREF
  _BYTE v8[316]; // [rsp+6Ch] [rbp-13Ch] BYREF

  SystemSettings::DataModel::g_Datalayer = &CDataLayerBase::`vftable';
  qword_1803A5B28 = 0LL;
  qword_1803A5B30 = 0LL;
  qword_1803A5B38 = 0LL;
  qword_1803A5B40 = 0LL;
  qword_1803A5B48 = 0LL;
  qword_1803A5B50 = 0LL;
  qword_1803A5B58 = 0LL;
  qword_1803A5B60 = 0LL;
  qword_1803A5B70 = 0LL;
  v6 = 0;
  memset_0(v7, 0, sizeof(v7));
  memset_0(v8, 0, 0x12CuLL);
  v1 = &unk_1803A5B78;
  v2 = &v6;
  v3 = 2LL;
  do
  {
    *v1 = *(_OWORD *)v2;
    v1[1] = *((_OWORD *)v2 + 1);
    v1[2] = *((_OWORD *)v2 + 2);
    v1[3] = *((_OWORD *)v2 + 3);
    v1[4] = *((_OWORD *)v2 + 4);
    v1[5] = *((_OWORD *)v2 + 5);
    v1[6] = *((_OWORD *)v2 + 6);
    v1 += 8;
    *(v1 - 1) = *((_OWORD *)v2 + 7);
    v2 += 64;
    --v3;
  }
  while ( v3 );
  *v1 = *(_OWORD *)v2;
  v1[1] = *((_OWORD *)v2 + 1);
  v1[2] = *((_OWORD *)v2 + 2);
  v1[3] = *((_OWORD *)v2 + 3);
  v1[4] = *((_OWORD *)v2 + 4);
  v1[5] = *((_OWORD *)v2 + 5);
  *((_QWORD *)v1 + 12) = *((_QWORD *)v2 + 12);
  hModule = 0LL;
  InitializeCriticalSectionEx(&stru_1803A5CE8, 0, 0);
  CDataLayerBase::LoadDatalayerDll(v4);
  qword_1803A5D10 = (__int64)&SystemSettings::DataModel::CSingletonHelper<enum NotifyType>::`vftable';
  dword_1803A5D18 = 0;
  qword_1803A5D20 = 0LL;
  word_1803A5D38 = 0;
  byte_1803A5D3A = 0;
  InitializeCriticalSectionEx(&stru_1803A5D40, 0, 0);
  dword_1803A5D68 = 0;
  InitializeCriticalSectionEx(&stru_1803A5D70, 0, 0);
  qword_1803A5D98 = 0LL;
  byte_1803A5DA0 = 0;
  qword_1803A5DA8 = 0LL;
  dword_1803A5DB0 = -2147418113;
  qword_1803A5D30 = (__int64)&qword_1803A5D28;
  qword_1803A5D28 = (__int64)&qword_1803A5D28;
  SystemSettings::DataModel::g_Datalayer = &SystemSettings::DataModel::CDataLayer::`vftable'{for `CDataLayerBase'};
  qword_1803A5D10 = (__int64)&SystemSettings::DataModel::CDataLayer::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned int>'};
  if ( !qword_1803A5DB8 )
    qword_1803A5DB8 = (__int64)GetProcAddress(hModule, "GetExclusionList");
  return &SystemSettings::DataModel::g_Datalayer;
}
