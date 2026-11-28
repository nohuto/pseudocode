/*
 * XREFs of CPinToStartScreen_CreateInstance @ 0x180599E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnpinContextMenu@@@Z @ 0x1805969C4 (--$MakeAndInitialize@VStartPinUnpinContextMenu@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVStartPinUnp.c)
 */

__int64 __fastcall CPinToStartScreen_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  int started; // eax
  __int64 v7; // rdx
  __int64 v8; // r9
  StartPinUnpinContextMenu *v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( !a1 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
    started = Microsoft::WRL::Details::MakeAndInitialize<StartPinUnpinContextMenu,StartPinUnpinContextMenu>(&v10);
    v5 = started;
    if ( started >= 0 )
    {
      if ( !v10 )
      {
        v5 = -2147024882;
        v7 = 919LL;
        v8 = 2147942414LL;
LABEL_10:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v7,
          (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
          (const char *)v8);
LABEL_12:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v10);
        return v5;
      }
      started = (**(__int64 (__fastcall ***)(StartPinUnpinContextMenu *, __int64, _QWORD *))v10)(v10, a2, a3);
      v5 = started;
      if ( started >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v7 = 920LL;
    }
    else
    {
      v7 = 918LL;
    }
    v8 = (unsigned int)started;
    goto LABEL_10;
  }
  v5 = -2147221232;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x393,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)0x80040110LL);
  return v5;
}
