/*
 * XREFs of ?GetValue@CBackgroundAppListItem@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180092A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z @ 0x180220888 (-GetLogoBackground@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAI@Z.c)
 *     ?GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180221880 (-GetNamedValue@CAppTileData@StorageSenseHandlers@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppListItem::GetValue(
        SystemSettings::StorageSenseHandlers::CAppTileData **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  char v10; // al
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180308618, v6) )
  {
    if ( (int)SystemSettings::StorageSenseHandlers::CAppTileData::GetLogoBackground(this[31], &v11) < 0 )
      v8 = 5577355;
    else
      v8 = v11 & 0xFF00FF00 | ((unsigned __int8)v11 << 16) | BYTE2(v11);
    return SystemSettings::DataModel::PropValueHelper::CreateUInt32(v8, a3);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    v10 = (*((__int64 (__fastcall **)(SystemSettings::StorageSenseHandlers::CAppTileData **))*this + 32))(this);
    return SystemSettings::DataModel::PropValueHelper::CreateBoolean(v10, a3);
  }
  else
  {
    return SystemSettings::StorageSenseHandlers::CAppTileData::GetNamedValue(this[31], (HSTRING)a2, a3);
  }
}
