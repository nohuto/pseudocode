/*
 * XREFs of ?IsPropertyKey@ViewEventArgsForPropertyChanged@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x180156A60
 * Callers:
 *     ?_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@PEAUIViewPropertyChangedArgs@34567@@Z @ 0x180079334 (-_HandleViewPropertyChanged@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Deskto.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ViewEventArgsForPropertyChanged::IsPropertyKey(HSTRING *this, HSTRING a2, bool *a3)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  INT32 result; // [rsp+30h] [rbp+8h] BYREF

  *a3 = 0;
  v4 = WindowsCompareStringOrdinal(this[3], a2, &result);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\vieweventdispatcher.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  else
  {
    *a3 = result == 0;
    return 0LL;
  }
}
