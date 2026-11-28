/*
 * XREFs of ?GetIconCount@DesktopIconLayoutDataModel@@UEAAJPEA_K@Z @ 0x1800CFD10
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180038414 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z @ 0x180080558 (-GetDesktop@DesktopDictionary@@QEBAJ_KPEAPEAVDesktopData@@@Z.c)
 *     ?GetIconCount@DesktopData@@QEBAJPEA_K@Z @ 0x180082384 (-GetIconCount@DesktopData@@QEBAJPEA_K@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ @ 0x1800CF7A0 (-PostOperationValidate@DesktopIconLayoutDataModel@@IEAAJXZ.c)
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x1800CF8A0 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall DesktopIconLayoutDataModel::GetIconCount(DesktopIconLayoutDataModel *this, unsigned __int64 *a2)
{
  unsigned __int16 *v4; // r8
  __int64 v5; // r9
  int Desktop; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned __int16 *v9; // r8
  unsigned __int64 v10; // r9
  __int64 v12; // rdx
  struct DesktopData *v13; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v15[24]; // [rsp+48h] [rbp-40h] BYREF
  int v16; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v14[1] = this;
  v14[0] = &off_1804F8978;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v15,
    (struct wil::details::IFailureCallback *)v14,
    0LL,
    1);
  *a2 = 0LL;
  if ( !*((_BYTE *)this + 112) )
    goto LABEL_6;
  Desktop = DesktopIconLayoutDataModel::ValidateDataModelIntegrity(this, 1, v4, v5, 0LL);
  v7 = Desktop;
  if ( Desktop < 0 )
  {
    v12 = 121LL;
  }
  else
  {
    Desktop = DesktopDictionary::GetDesktop(
                (DesktopIconLayoutDataModel *)((char *)this + 16),
                *((_QWORD *)this + 13),
                &v13);
    v7 = Desktop;
    if ( Desktop < 0 )
    {
      v12 = 124LL;
    }
    else
    {
      Desktop = DesktopData::GetIconCount(v13, a2);
      v7 = Desktop;
      if ( Desktop < 0 )
      {
        v12 = 125LL;
      }
      else
      {
        Desktop = DesktopIconLayoutDataModel::PostOperationValidate(this, v8, v9, v10);
        v7 = Desktop;
        if ( Desktop >= 0 )
        {
LABEL_6:
          v7 = 0;
          goto LABEL_7;
        }
        v12 = 127LL;
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v12,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
    (const char *)(unsigned int)Desktop);
LABEL_7:
  if ( v16 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  return v7;
}
