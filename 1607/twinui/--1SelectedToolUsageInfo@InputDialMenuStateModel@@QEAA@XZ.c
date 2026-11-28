/*
 * XREFs of ??1SelectedToolUsageInfo@InputDialMenuStateModel@@QEAA@XZ @ 0x18039CBD4
 * Callers:
 *     ??_GInputDialMenuStateModel@@QEAAPEAXI@Z @ 0x18039CCD8 (--_GInputDialMenuStateModel@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1InputDialToolInfo@@QEAA@XZ @ 0x18039CAF4 (--1InputDialToolInfo@@QEAA@XZ.c)
 */

void __fastcall InputDialMenuStateModel::SelectedToolUsageInfo::~SelectedToolUsageInfo(
        InputDialMenuStateModel::SelectedToolUsageInfo *this)
{
  InputDialToolInfo::~InputDialToolInfo((InputDialMenuStateModel::SelectedToolUsageInfo *)((char *)this + 40));
  std::wstring::_Tidy(this, 1, 0LL);
}
