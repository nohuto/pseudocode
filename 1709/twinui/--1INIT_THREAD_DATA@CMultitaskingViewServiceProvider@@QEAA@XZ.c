/*
 * XREFs of ??1INIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAA@XZ @ 0x180098780
 * Callers:
 *     ??_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z @ 0x18009891C (--_GINIT_THREAD_DATA@CMultitaskingViewServiceProvider@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 */

void __fastcall CMultitaskingViewServiceProvider::INIT_THREAD_DATA::~INIT_THREAD_DATA(
        CMultitaskingViewServiceProvider::INIT_THREAD_DATA *this)
{
  CMarshaledInterface::~CMarshaledInterface(&this->spXamlExplorerHost);
  CMarshaledInterface::~CMarshaledInterface(&this->spMonitorManager);
  CMarshaledInterface::~CMarshaledInterface(&this->spVirtualDesktopController);
  CMarshaledInterface::~CMarshaledInterface(&this->spVirtualDesktopDataSource);
  CMarshaledInterface::~CMarshaledInterface(&this->spIconLoader);
  CMarshaledInterface::~CMarshaledInterface(&this->spSnapServiceProvider);
  CMarshaledInterface::~CMarshaledInterface(&this->spShellTargetingContractManager);
  CMarshaledInterface::~CMarshaledInterface(&this->spTabletModeViewManager);
  CMarshaledInterface::~CMarshaledInterface(&this->spSettingsCache);
  CMarshaledInterface::~CMarshaledInterface(&this->spMTVGestureStateMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spMTVVisibilityServiceMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spAppCrusherMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spVDNotificationsMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spTabletModeControllerMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spVDPinnedAppsMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spVDManagerMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spViewSwitcherMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spViewNotificationsMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spViewCollectionMarshaled);
  CMarshaledInterface::~CMarshaledInterface(&this->spMTVServiceProviderMarshaled);
}
