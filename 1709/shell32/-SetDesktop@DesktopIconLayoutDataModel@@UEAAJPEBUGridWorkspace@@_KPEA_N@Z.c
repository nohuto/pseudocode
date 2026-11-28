/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18009F760
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800608E8 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x18009FBB8 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x18009FCB8 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800A1BB8 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800C01D8 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  unsigned __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  void *v12; // rax
  DesktopIconLayoutDataModel *unique; // rax
  void **v14; // rbx
  void *v15; // rbp
  __int64 v16; // r8
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  __int64 v20; // rdx
  void *lpMem; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v22[2]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v23[24]; // [rsp+58h] [rbp-60h] BYREF
  int v24; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v22[1] = this;
  v22[0] = &off_1804F33A8;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v23,
    (struct wil::details::IFailureCallback *)v22,
    0LL,
    1);
  if ( !a3 )
    goto LABEL_11;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v20 = 88LL;
  }
  else
  {
    Desktop = DesktopMatcher::FindOrCreateDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                a2,
                a3,
                (unsigned __int64 *)&lpMem,
                (bool *)this + 112,
                a4,
                *((_QWORD *)this + 13));
    v11 = Desktop;
    if ( Desktop < 0 )
    {
      v20 = 91LL;
    }
    else
    {
      v12 = lpMem;
      *((_QWORD *)this + 17) = 0LL;
      *((_QWORD *)this + 13) = v12;
      unique = (DesktopIconLayoutDataModel *)wil::make_unique_nothrow<GridWorkspace [0]>(&lpMem, a3);
      v14 = (void **)((char *)this + 128);
      if ( (DesktopIconLayoutDataModel *)((char *)this + 128) != unique )
      {
        v15 = *(void **)unique;
        *(_QWORD *)unique = 0LL;
        if ( v15 != *v14 )
        {
          CZeroInitNew::operator delete(*v14);
          *v14 = v15;
        }
      }
      CZeroInitNew::operator delete(lpMem);
      if ( !*v14 )
      {
        v11 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x62,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
          (const char *)0x8007000ELL);
        goto LABEL_12;
      }
      v16 = 0LL;
      v17 = a3;
      do
      {
        v18 = (char *)*v14;
        *(_OWORD *)&v18[v16] = *(_OWORD *)((char *)a2 + v16);
        *(_DWORD *)&v18[v16 + 16] = *(_DWORD *)((char *)a2 + v16 + 16);
        v16 += 20LL;
        --v17;
      }
      while ( v17 );
      *((_QWORD *)this + 17) = a3;
      Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this);
      v11 = Desktop;
      if ( Desktop >= 0 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_12;
      }
      v20 = 105LL;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v20,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_12:
  if ( v24 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  return v11;
}
