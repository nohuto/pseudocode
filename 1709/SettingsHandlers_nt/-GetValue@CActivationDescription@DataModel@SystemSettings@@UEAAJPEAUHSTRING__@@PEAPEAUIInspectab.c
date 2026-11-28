/*
 * XREFs of ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800884E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180049DB8 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180049DEC (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ @ 0x1800740E4 (-GetInitResultWait@-$CSingletonHelper@H@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180085620 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180087980 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800896D8 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationDescription::GetValue(
        SystemSettings::DataModel::CActivationDescription *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  HSTRING v5; // rbx
  struct SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  unsigned int v7; // edi
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r8
  const WCHAR *StringRawBuffer; // rcx
  int v11; // ecx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  int v14; // eax
  _RTL_CRITICAL_SECTION *v16[3]; // [rsp+20h] [rbp-18h] BYREF
  HSTRING string; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::DataModel::g_licensingDataLock, v16);
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  v7 = 0;
  if ( Current && (int)SystemSettings::DataModel::CSingletonHelper<int>::GetInitResultWait((__int64)Current + 40) >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE768, v8) )
    {
      StringRawBuffer = (const WCHAR *)*((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent()
                                       + 239);
      if ( !StringRawBuffer )
      {
        v7 = -2147467259;
        v11 = -2147467259;
LABEL_12:
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
        goto LABEL_13;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802AE7F8, v9) )
        goto LABEL_13;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_IME_LearnMoreHyperlinkDescription",
                             &string,
                             v12);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(ResourceStringById);
        v5 = string;
        goto LABEL_13;
      }
      v5 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    }
    v14 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
    v7 = v14;
    if ( v14 < 0 )
    {
      v11 = v14;
      goto LABEL_12;
    }
  }
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *)v16);
  WindowsDeleteString(v5);
  return v7;
}
