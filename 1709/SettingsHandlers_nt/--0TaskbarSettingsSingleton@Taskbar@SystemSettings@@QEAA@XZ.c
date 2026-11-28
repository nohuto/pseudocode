/*
 * XREFs of ??0TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA@XZ @ 0x180011888
 * Callers:
 *     SystemSettings::Taskbar::_dynamic_initializer_for__g_TaskbarSettingsSingleton__ @ 0x1800029C0 (SystemSettings--Taskbar--_dynamic_initializer_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18002ABFC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMyPeopleSettingsListener@@VFtmBase@2.c)
 *     ??0SmartCookie@@QEAA@XZ @ 0x18002AC58 (--0SmartCookie@@QEAA@XZ.c)
 */

void *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::BackgroundNotification>::`vftable';
  dword_1803BC538 = 0;
  qword_1803BC540 = 0LL;
  word_1803BC558 = 0;
  byte_1803BC55A = 0;
  InitializeCriticalSectionEx(&stru_1803BC560, 0, 0);
  dword_1803BC588 = 0;
  InitializeCriticalSectionEx(&stru_1803BC590, 0, 0);
  qword_1803BC5B8 = 0LL;
  qword_1803BC550 = (__int64)&qword_1803BC548;
  qword_1803BC548 = (__int64)&qword_1803BC548;
  byte_1803BC5C0 = 0;
  qword_1803BC5C8 = 0LL;
  dword_1803BC5D0 = -2147418113;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMyPeopleSettingsListener,Microsoft::WRL::FtmBase>(&qword_1803BC5D8);
  qword_1803BC618 = 0LL;
  SystemSettings::Taskbar::g_TaskbarSettingsSingleton = &SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable';
  dwProcessId = 0;
  qword_1803BC5D8 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `IMyPeopleSettingsListener'};
  qword_1803BC5E0 = (__int64)&SystemSettings::Taskbar::TaskbarSettingsSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>'};
  qword_1803BC628 = 0LL;
  SmartCookie::SmartCookie((SmartCookie *)&unk_1803BC630);
  return &SystemSettings::Taskbar::g_TaskbarSettingsSingleton;
}
