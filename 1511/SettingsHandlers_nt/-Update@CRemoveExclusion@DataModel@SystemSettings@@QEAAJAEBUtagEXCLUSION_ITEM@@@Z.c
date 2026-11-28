/*
 * XREFs of ?Update@CRemoveExclusion@DataModel@SystemSettings@@QEAAJAEBUtagEXCLUSION_ITEM@@@Z @ 0x1801FD7F8
 * Callers:
 *     ?HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z @ 0x1801FCFA0 (-HandleNotification@CExclusionsList@DataModel@SystemSettings@@UEAAXI@Z.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRemoveExclusion::Update(
        SystemSettings::DataModel::CRemoveExclusion *this,
        const struct tagEXCLUSION_ITEM *a2)
{
  const struct tagEXCLUSION_ITEM *v2; // rdi
  unsigned int v4; // eax
  unsigned int v5; // ebx

  v2 = a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(const struct tagEXCLUSION_ITEM **)a2;
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 240,
         (size_t *)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  *((_BYTE *)this + 232) = *((_BYTE *)v2 + 32);
  v5 = v4;
  SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
  return v5;
}
