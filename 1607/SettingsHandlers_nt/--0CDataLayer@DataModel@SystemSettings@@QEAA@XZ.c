/*
 * XREFs of ??0CDataLayer@DataModel@SystemSettings@@QEAA@XZ @ 0x180012268
 * Callers:
 *     SystemSettings::DataModel::_dynamic_initializer_for__g_Datalayer__ @ 0x180002230 (SystemSettings--DataModel--_dynamic_initializer_for__g_Datalayer__.c)
 * Callees:
 *     ?LoadDatalayerDll@CDataLayerBase@@IEAAXXZ @ 0x1800124A0 (-LoadDatalayerDll@CDataLayerBase@@IEAAXXZ.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
void *__fastcall SystemSettings::DataModel::CDataLayer::CDataLayer(SystemSettings::DataModel::CDataLayer *this)
{
  _OWORD *v1; // rcx
  _OWORD *v2; // rax
  __int64 v3; // rdx
  CDataLayerBase *v4; // rcx
  _BYTE v6[376]; // [rsp+30h] [rbp-178h] BYREF

  SystemSettings::DataModel::g_Datalayer = &CDataLayerBase::`vftable';
  qword_180451B38 = 0LL;
  qword_180451B40 = 0LL;
  qword_180451B48 = 0LL;
  qword_180451B50 = 0LL;
  qword_180451B58 = 0LL;
  qword_180451B60 = 0LL;
  qword_180451B68 = 0LL;
  qword_180451B70 = 0LL;
  qword_180451B78 = 0LL;
  qword_180451B80 = 0LL;
  qword_180451B88 = 0LL;
  qword_180451B90 = 0LL;
  qword_180451B98 = 0LL;
  dword_180451BA0 = 0;
  memset_0(v6, 0, 0x168uLL);
  v1 = &unk_180451BA4;
  v2 = v6;
  v3 = 2LL;
  do
  {
    *v1 = *v2;
    v1[1] = v2[1];
    v1[2] = v2[2];
    v1[3] = v2[3];
    v1[4] = v2[4];
    v1[5] = v2[5];
    v1[6] = v2[6];
    v1 += 8;
    *(v1 - 1) = v2[7];
    v2 += 8;
    --v3;
  }
  while ( v3 );
  *v1 = *v2;
  v1[1] = v2[1];
  v1[2] = v2[2];
  v1[3] = v2[3];
  v1[4] = v2[4];
  v1[5] = v2[5];
  *((_QWORD *)v1 + 12) = *((_QWORD *)v2 + 12);
  hModule = 0LL;
  InitializeCriticalSectionEx(&stru_180451D18, 0, 0);
  CDataLayerBase::LoadDatalayerDll(v4);
  qword_180451D40 = (__int64)&SystemSettings::DataModel::CSingletonHelper<unsigned int>::`vftable';
  dword_180451D48 = 0;
  qword_180451D50 = 0LL;
  word_180451D68 = 0;
  byte_180451D6A = 0;
  InitializeCriticalSectionEx(&stru_180451D70, 0, 0);
  dword_180451D98 = 0;
  InitializeCriticalSectionEx(&stru_180451DA0, 0, 0);
  qword_180451DC8 = 0LL;
  byte_180451DD0 = 0;
  qword_180451DD8 = 0LL;
  dword_180451DE0 = -2147418113;
  qword_180451D60 = (__int64)&qword_180451D58;
  qword_180451D58 = (__int64)&qword_180451D58;
  SystemSettings::DataModel::g_Datalayer = &SystemSettings::DataModel::CDataLayer::`vftable'{for `CDataLayerBase'};
  qword_180451D40 = (__int64)&SystemSettings::DataModel::CDataLayer::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned int>'};
  qword_180451DE8 = 0LL;
  qword_180451DE8 = (__int64)GetProcAddress(hModule, "GetExclusionList");
  return &SystemSettings::DataModel::g_Datalayer;
}
