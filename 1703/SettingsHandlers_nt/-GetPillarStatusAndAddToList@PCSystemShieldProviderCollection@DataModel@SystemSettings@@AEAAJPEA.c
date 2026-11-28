/*
 * XREFs of ?GetPillarStatusAndAddToList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEAUIDashboard@@KPEBG@Z @ 0x1801C3FF8
 * Callers:
 *     ?PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ @ 0x1801C46DC (-PopulateShieldProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z @ 0x1801C3148 (-AddItemToProviderList@PCSystemShieldProviderCollection@DataModel@SystemSettings@@AEAAJPEBG0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderCollection::GetPillarStatusAndAddToList(
        SystemSettings::DataModel::PCSystemShieldProviderCollection *this,
        struct IDashboard *a2,
        unsigned int a3,
        const unsigned __int16 *a4)
{
  int v6; // eax
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  unsigned int v13; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v16; // [rsp+38h] [rbp+10h] BYREF

  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct IDashboard *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, a3, &v16);
  v7 = HIDWORD(v16);
  if ( v6 < 0 )
    v7 = 1;
  HIDWORD(v16) = v7;
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        if ( v10 == 4 )
          v11 = (const unsigned __int16 *)&unk_18036D4A4;
        else
          v11 = 0LL;
      }
      else
      {
        v11 = (const unsigned __int16 *)&unk_18036D130;
      }
    }
    else
    {
      v11 = (const unsigned __int16 *)&unk_18036D134;
    }
  }
  else
  {
    v11 = &word_18036D138;
  }
  v12 = SystemSettings::DataModel::PCSystemShieldProviderCollection::AddItemToProviderList(this, v11, a4);
  v13 = v12;
  if ( v12 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x3C0,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pcsystem\\pcsystemrenamehandler.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
