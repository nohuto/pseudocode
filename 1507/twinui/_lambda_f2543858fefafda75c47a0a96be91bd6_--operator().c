/*
 * XREFs of _lambda_f2543858fefafda75c47a0a96be91bd6_::operator() @ 0x18001EFA0
 * Callers:
 *     ?Invoke@?$ShellPositionerCallback@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHelpers@@UEAAJPEAUIBasicPositioner@@@Z @ 0x18001EF90 (-Invoke@-$ShellPositionerCallback@V_lambda_f2543858fefafda75c47a0a96be91bd6_@@@ShellPositionerHe.c)
 * Callees:
 *     ?CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18001F050 (-CheckpointPosition@CDesktopPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_f2543858fefafda75c47a0a96be91bd6_::operator()(
        struct IApplicationView **a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, CDesktopPositioner **))
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IApplicationView *v6; // rsi
  __int64 (__fastcall *v7)(CDesktopPositioner *__hidden, struct IApplicationView *); // rdi
  int v8; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDesktopPositioner *v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v4 = (**a2)(a2, &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e, &v14);
  v5 = v4;
  if ( v4 < 0 )
  {
    v10 = (unsigned int)v4;
    v11 = 869LL;
LABEL_10:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\appcrusher\\appcrusher.cpp",
      (const char *)v10,
      v12);
    goto LABEL_6;
  }
  v6 = *a1;
  v7 = *(__int64 (__fastcall **)(CDesktopPositioner *__hidden, struct IApplicationView *))(*(_QWORD *)v14 + 56LL);
  if ( v7 == CDesktopPositioner::CheckpointPosition )
    v8 = CDesktopPositioner::CheckpointPosition(v14, v6);
  else
    v8 = v7(v14, v6);
  v5 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 870LL;
    goto LABEL_10;
  }
  v5 = 0;
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v5;
}
