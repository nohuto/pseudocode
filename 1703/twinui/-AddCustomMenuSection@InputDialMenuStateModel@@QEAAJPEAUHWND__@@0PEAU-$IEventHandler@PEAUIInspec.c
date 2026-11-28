/*
 * XREFs of ?AddCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18001D614
 * Callers:
 *     ?Register@CInputDialExperienceManager@@UEAAJ_K0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAIPEAUEventRegistrationToken@@@Z @ 0x18001EB30 (-Register@CInputDialExperienceManager@@UEAAJ_K0PEAU-$IEventHandler@PEAUIInspectable@@@Foundation.c)
 * Callees:
 *     ?EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z @ 0x180019CCC (-EnsureGlobalToolsEntry@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@@Z.c)
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x18001A7E8 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 */

__int64 __fastcall InputDialMenuStateModel::AddCustomMenuSection(
        InputDialMenuStateModel *this,
        HWND__ *viewWindow,
        HWND__ *inputSink,
        Windows::Foundation::IEventHandler<IInspectable *> *handler,
        EventRegistrationToken *token,
        unsigned int *sectionId)
{
  HRESULT v10; // ebx
  unsigned int v12; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    0xE0u,
    "AddCustomMenuSection: View window hwnd=0x%08x, input sink = hwnd=0x%08x",
    (_DWORD)viewWindow,
    (_DWORD)inputSink);
  v10 = AppCustomizedMenuMap::EnsureGlobalToolsEntry(&this->_appCustomizedMenuMap, viewWindow);
  if ( v10 < 0 )
  {
    v12 = 225;
  }
  else
  {
    v10 = AppCustomizedMenuMap::AddMenuSection(
            &this->_appCustomizedMenuMap,
            viewWindow,
            inputSink,
            handler,
            token,
            sectionId);
    if ( v10 >= 0 )
      return 0LL;
    v12 = 226;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v12,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    v10);
  return (unsigned int)v10;
}
