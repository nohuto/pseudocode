/*
 * XREFs of ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18003B28C
 * Callers:
 *     DeleteStateContainer @ 0x18007B250 (DeleteStateContainer.c)
 * Callees:
 *     RegDeleteTreeW @ 0x18001D700 (RegDeleteTreeW.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18005346C (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x180067308 (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::DeleteContainerKey(StateContainer *this, const unsigned __int16 *a2)
{
  int Depth; // eax
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  signed int v7; // ebx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(*((_DWORD *)this + 2), a2, &v13);
  v5 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xED,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      v10);
  }
  else
  {
    v6 = RegDeleteTreeW(*(HKEY *)this, a2);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    if ( v7 >= 0 )
      return 0LL;
    if ( (unsigned int)(v7 + 2147024894) > 1 && v7 != -2147020584 )
      Logging::LogWriteSettingError(v7);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v7,
      v10);
    v9 = CommonHelper::ConvertToStateError(v7, -2147009090);
    v5 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v9,
        v11);
  }
  return v5;
}
