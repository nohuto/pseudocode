/*
 * XREFs of ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007C690
 * Callers:
 *     ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007C2F0 (-SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007CA30 (-_GetCurrentActiveVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

const WCHAR **__fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rbp
  const WCHAR **v5; // rdi
  unsigned __int64 v6; // rsi
  const WCHAR *v7; // r15
  const WCHAR **v8; // rbx
  int v9; // r12d
  const WCHAR *v10; // rax
  const WCHAR *v11; // rcx
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rax
  const WCHAR *v14; // rcx

  v2 = *((_QWORD *)this + 35);
  v5 = 0LL;
  v6 = 0LL;
  while ( v6 < v2 )
  {
    if ( v5 )
      break;
    v7 = a2;
    v8 = *(const WCHAR ***)(*((_QWORD *)this + 34) + 8 * v6);
    v9 = -(a2 != 0LL);
    v10 = v8[4];
    if ( !a2 )
      v7 = &PreviousValue;
    if ( v10 == (const WCHAR *)-1LL )
    {
      v11 = v8[3];
      if ( v11 )
      {
        do
          v10 = (const WCHAR *)((char *)v10 + 1);
        while ( v11[(_QWORD)v10] );
      }
      else
      {
        LODWORD(v10) = 0;
      }
    }
    v12 = &PreviousValue;
    if ( v8[3] )
      v12 = v8[3];
    if ( CompareStringOrdinal(v12, (int)v10, v7, v9, 1) == 2 )
    {
      v5 = v8;
      if ( v8 )
        continue;
    }
    v13 = v8[1];
    if ( v13 == (const WCHAR *)-1LL )
    {
      if ( *v8 )
      {
        do
          v13 = (const WCHAR *)((char *)v13 + 1);
        while ( (*v8)[(_QWORD)v13] );
      }
      else
      {
        LODWORD(v13) = 0;
      }
    }
    v14 = &PreviousValue;
    if ( *v8 )
      v14 = *v8;
    if ( CompareStringOrdinal(v14, (int)v13, v7, v9, 1) == 2 )
      v5 = v8;
    ++v6;
  }
  return v5;
}
