/*
 * XREFs of ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBGPEAPEAUIOcclusionBasedApplicationViewPosition@@@Z @ 0x1801512C0
 * Callers:
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800EB710 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 * Callees:
 *     ??$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Details@WRL@Microsoft@@YAJPEAPEAUIOcclusionBasedApplicationViewPosition@@AEAUtagWINDOWPLACEMENT@@@Z @ 0x18005DC4C (--$MakeAndInitialize@VCCommonApplicationViewOcclusionPosition@@UIOcclusionBasedApplicationViewPo.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x1800CA8A4 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012FCEC (-InternalRelease@-$ComPtr@UIOcclusionBasedApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180152850 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetPosition(
        HKEY *this,
        const WCHAR *a2,
        struct IOcclusionBasedApplicationViewPosition **a3)
{
  int ValueW; // eax
  bool v7; // zf
  unsigned int v8; // ebx
  unsigned __int32 v10; // eax
  int v11; // eax
  struct IOcclusionBasedApplicationViewPosition *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-39h]
  unsigned int phkResulta; // [rsp+20h] [rbp-39h]
  DWORD cbData; // [rsp+40h] [rbp-19h] BYREF
  struct IOcclusionBasedApplicationViewPosition *v19; // [rsp+48h] [rbp-11h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-9h] BYREF
  int pvData; // [rsp+54h] [rbp-5h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-1h] BYREF
  BYTE Data[48]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *a3 = 0LL;
  v19 = 0LL;
  pcbData = 4;
  ValueW = RegGetValueW(this[5], a2, L"Version", 0x10u, 0LL, &pvData, &pcbData);
  v7 = ValueW == 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v7 = ValueW == 0;
  }
  if ( v7 )
  {
    if ( pvData != 3 )
    {
      (*((void (__fastcall **)(HKEY *, const WCHAR *))*this + 5))(this, a2);
      v8 = -2147023728;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE8,
        (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)0x80070490LL);
      goto LABEL_5;
    }
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&hKey);
    v10 = RegOpenKeyExW(this[5], a2, 0, 0xF003Fu, &hKey);
    if ( v10 )
    {
      v13 = 242LL;
    }
    else
    {
      memset_0(Data, 0, 0x2CuLL);
      cbData = 44;
      v10 = RegQueryValueExW(hKey, L"PositionObject", 0LL, 0LL, Data, &cbData);
      if ( !v10 )
      {
        if ( cbData == 44 )
        {
          Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((__int64 *)&v19);
          v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewOcclusionPosition,IOcclusionBasedApplicationViewPosition,tagWINDOWPLACEMENT &>(
                  &v19,
                  (__int64)Data);
          v8 = v11;
          if ( v11 >= 0 )
          {
            v12 = v19;
            v19 = 0LL;
            v8 = 0;
            *a3 = v12;
LABEL_12:
            CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&hKey);
            goto LABEL_5;
          }
          v15 = (unsigned int)v11;
          v14 = 254LL;
        }
        else
        {
          v8 = -2147019873;
          v14 = 252LL;
          v15 = 2147947423LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
          (const char *)v15);
        goto LABEL_12;
      }
      v13 = 251LL;
    }
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v13,
           (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
           (const char *)v10,
           phkResulta);
    goto LABEL_12;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0xE2,
         (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
         (const char *)(unsigned int)ValueW,
         phkResult);
LABEL_5:
  Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>::InternalRelease((__int64 *)&v19);
  return v8;
}
