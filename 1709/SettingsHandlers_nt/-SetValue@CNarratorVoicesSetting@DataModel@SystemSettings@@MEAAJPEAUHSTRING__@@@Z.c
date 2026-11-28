/*
 * XREFs of ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007C2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180011D40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18007C63C (-_DoInitialization@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007C690 (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  unsigned int v4; // esi
  const unsigned __int16 *StringRawBuffer; // rax
  bool v6; // r8
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *Voice; // rax
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v8; // rbx
  _WORD *pvData; // rcx
  __int64 v10; // rax
  LSTATUS v11; // eax
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  SystemSettings::DataModel::CNarratorVoicesSetting::_DoInitialization((SystemSettings::DataModel::CNarratorVoicesSetting *)this);
  AcquireSRWLockExclusive(this + 38);
  v13 = this + 38;
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
            StringRawBuffer,
            v6);
  v8 = Voice;
  if ( Voice )
  {
    if ( this[33].Ptr != Voice )
    {
      if ( !*((_BYTE *)Voice + 72) )
      {
        Voice = (const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *)((char *)Voice + 24);
        if ( *(_QWORD *)Voice )
        {
          if ( **(_WORD **)Voice )
            Voice = v8;
        }
      }
      pvData = *(_WORD **)Voice;
      v10 = -1LL;
      do
        ++v10;
      while ( pvData[v10] );
      v11 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              L"SpeechVoice",
              1u,
              pvData,
              2 * v10 + 2);
      if ( v11 )
      {
        if ( v11 > 0 )
          v4 = (unsigned __int16)v11 | 0x80070000;
        else
          v4 = v11;
      }
      else
      {
        this[33].Ptr = v8;
      }
    }
  }
  else
  {
    v4 = -2147024809;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  return v4;
}
