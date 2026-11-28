/*
 * XREFs of ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x1800CFB90
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180038414 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@_K@Z @ 0x1800CE6B0 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YA-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x1800CF7A0 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800CF8A0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800D2098 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::SetDesktop(
        DesktopIconLayoutDataModel *this,
        const struct GridWorkspace *a2,
        unsigned __int64 a3,
        bool *a4)
{
  unsigned __int16 *v8; // r8
  __int64 v9; // r9
  int Desktop; // eax
  unsigned int v11; // ebx
  void *v12; // rax
  DesktopIconLayoutDataModel *unique; // rax
  void **v14; // rbx
  void *v15; // rbp
  unsigned __int64 v16; // r9
  unsigned __int16 *v17; // r8
  unsigned __int64 v18; // rcx
  void *v19; // rdx
  __int64 v21; // rdx
  void *lpMem; // [rsp+40h] [rbp-78h] BYREF
  _QWORD v23[2]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v24[24]; // [rsp+58h] [rbp-60h] BYREF
  int v25; // [rsp+70h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v23[1] = this;
  v23[0] = &off_1804F8978;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v24,
    (struct wil::details::IFailureCallback *)v23,
    0LL,
    1);
  if ( !a3 )
    goto LABEL_11;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 0, v8, v9, 0LL);
  v11 = Desktop;
  if ( Desktop < 0 )
  {
    v21 = 88LL;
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
      v21 = 91LL;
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
      v17 = 0LL;
      v18 = a3;
      do
      {
        v19 = *v14;
        *(_OWORD *)((char *)v17 + (_QWORD)v19) = *(_OWORD *)((char *)a2 + (_QWORD)v17);
        *(_DWORD *)((char *)v17 + (_QWORD)v19 + 16) = *(_DWORD *)((char *)a2 + (_QWORD)v17 + 16);
        v17 += 10;
        --v18;
      }
      while ( v18 );
      *((_QWORD *)this + 17) = a3;
      Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, (__int64)v19, v17, v16);
      v11 = Desktop;
      if ( Desktop >= 0 )
      {
LABEL_11:
        v11 = 0;
        goto LABEL_12;
      }
      v21 = 105LL;
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v21,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_12:
  if ( v25 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  return v11;
}
