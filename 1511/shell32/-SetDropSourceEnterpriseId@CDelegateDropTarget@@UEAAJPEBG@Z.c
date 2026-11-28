/*
 * XREFs of ?SetDropSourceEnterpriseId@CDelegateDropTarget@@UEAAJPEBG@Z @ 0x18057E690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDelegateDropTarget::SetDropSourceEnterpriseId(
        CDelegateDropTarget *this,
        const unsigned __int16 *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // eax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v8[0] = 0LL;
  if ( *((_QWORD *)this + 2) )
  {
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v8);
    v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2))(
           *((_QWORD *)this + 2),
           &GUID_390e3878_fd55_4e18_819d_4682081c0cfd,
           v8);
    if ( v4 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v8[0] + 24LL))(v8[0], a2);
      v5 = v7;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x158,
          (__int64)"shell\\lib\\droptgt.cpp",
          (const char *)(unsigned int)v7);
        goto LABEL_5;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        342LL,
        (__int64)"shell\\lib\\droptgt.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(v8);
  return v5;
}
