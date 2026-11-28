/*
 * XREFs of ?SetValue@CInputTouchEnableVisualFeedback@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801B6C90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z @ 0x1801B6C4C (-SetTouchVisualFeedback@Input@SystemSettings@@YAJI@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchEnableVisualFeedback::SetValue(
        SystemSettings::Input::CInputTouchEnableVisualFeedback *this,
        unsigned __int8 a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SystemSettings::Input::SetTouchVisualFeedback((PVOID)a2);
  if ( v3 < 0 )
  {
    v4 = 86LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\input.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  if ( !SystemParametersInfoW(0x201Bu, 0, a2 != 0 ? (PVOID)0x1F : 0, 3u) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( v3 < 0 )
    {
      v4 = 89LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
