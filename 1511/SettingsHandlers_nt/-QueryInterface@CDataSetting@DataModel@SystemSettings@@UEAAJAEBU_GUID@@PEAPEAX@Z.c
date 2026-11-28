/*
 * XREFs of ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800051E0
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180004850 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014210 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014220 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180014230 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x1800053D0 (-AddRef@CDataSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180005810 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::QueryInterface(
        SystemSettings::DataModel::CDataSetting *this,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v4; // ebx
  const struct _GUID *v5; // rcx
  _QWORD *v6; // r8
  const struct _GUID *v7; // rcx
  const struct _GUID *v8; // rcx
  SystemSettings::DataModel::CDataSetting **v9; // r8
  SystemSettings::DataModel::CDataSetting *v10; // rdi
  const struct _GUID *v11; // rcx
  SystemSettings::DataModel::CDataSetting *v12; // rdi
  const struct _GUID *v13; // rcx
  SystemSettings::DataModel::CDataSetting *v14; // rdi
  _DWORD *v15; // r9
  int v16; // eax
  unsigned int (__fastcall *v18)(SystemSettings::DataModel::CDataSetting *__hidden); // rdi
  unsigned int (__fastcall *v19)(SystemSettings::DataModel::CDataSetting *__hidden); // rsi
  signed __int64 v20; // rax
  signed __int64 v21; // rtt

  v4 = 0;
  *a3 = 0LL;
  if ( (unsigned int)InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || (unsigned int)InlineIsEqualGUID(v5, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v6 = this;
    v19 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CDataSetting *__hidden))(*(_QWORD *)this + 8LL);
    if ( v19 == SystemSettings::DataModel::CDataSetting::AddRef )
    {
      v20 = *((_QWORD *)this + 7);
      while ( v20 >= 0 )
      {
        v21 = v20;
        v20 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v20 + 1, v20);
        if ( v21 == v20 )
          return v4;
      }
      _InterlockedIncrement((volatile signed __int32 *)(2 * v20 + 16));
    }
    else
    {
      v19(this);
    }
    return v4;
  }
  if ( (unsigned int)InlineIsEqualGUID(v7, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf) )
  {
    *v9 = this;
  }
  else
  {
    v10 = (SystemSettings::DataModel::CDataSetting *)((char *)this + 8);
    if ( (unsigned int)InlineIsEqualGUID(v8, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v9 = v10;
    }
    else
    {
      v12 = (SystemSettings::DataModel::CDataSetting *)((char *)v10 + 8);
      if ( (unsigned int)InlineIsEqualGUID(v11, &GUID_7cf1e617_fe1e_48ef_8962_40a425d21d7e) )
      {
        *v9 = v12;
        v16 = 0;
      }
      else
      {
        v14 = (SystemSettings::DataModel::CDataSetting *)((char *)v12 + 8);
        if ( (unsigned int)InlineIsEqualGUID(v13, &GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90) )
        {
          *v9 = v14;
          v16 = 0;
        }
        else if ( *v15 == 3
               && v15[1] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
               && v15[2] == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
               && v15[3] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
        {
          *v9 = v14;
          v16 = 0;
        }
        else
        {
          v16 = -2147467262;
        }
      }
      v4 = v16;
      if ( v16 < 0 )
        return v4;
    }
  }
  v18 = *(unsigned int (__fastcall **)(SystemSettings::DataModel::CDataSetting *__hidden))(*(_QWORD *)*v9 + 8LL);
  if ( v18 == SystemSettings::DataModel::CDataSetting::AddRef )
    SystemSettings::DataModel::CDataSetting::AddRef(*v9);
  else
    v18(*v9);
  return v4;
}
