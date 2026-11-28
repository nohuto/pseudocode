/*
 * XREFs of ?SetValue@CLanguageIMEListSettingBase@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18015CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageIMEListSettingBase::SetValue(
        SystemSettings::DataModel::CLanguageIMEListSettingBase *this,
        SystemSettings::DataModel *a2)
{
  const unsigned __int16 *v4; // r8
  int v5; // edi
  unsigned __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 i; // r14

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  if ( *((_BYTE *)this + 248)
    || (v5 = (*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *))(*(_QWORD *)this
                                                                                                 + 288LL))(this),
        v5 >= 0) )
  {
    v6 = *((_QWORD *)this + 28);
    v7 = 0LL;
    v5 = -2147024809;
    if ( v6 )
    {
      for ( i = 0LL;
            !SystemSettings::DataModel::IsHstringEqual(a2, *(const WCHAR **)(i + *((_QWORD *)this + 27)), v4);
            i += 24LL )
      {
        if ( ++v7 >= v6 )
          return (unsigned int)v5;
      }
      return (unsigned int)(*(__int64 (__fastcall **)(SystemSettings::DataModel::CLanguageIMEListSettingBase *, __int64))(*(_QWORD *)this + 280LL))(
                             this,
                             v7);
    }
  }
  return (unsigned int)v5;
}
