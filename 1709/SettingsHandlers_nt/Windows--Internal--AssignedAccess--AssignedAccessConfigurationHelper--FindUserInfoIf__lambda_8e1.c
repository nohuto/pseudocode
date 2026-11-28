/*
 * XREFs of Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c___ @ 0x18003BD78
 * Callers:
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     ?GetAtCurrent@?$VectorRangeNoThrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x18003C010 (-GetAtCurrent@-$VectorRangeNoThrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_8e1fa8b0992c3f31052c423b0d487d3c___(
        char a1,
        __int64 *a2,
        __int64 *a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // esi
  unsigned int i; // ebx
  __int64 v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-30h] BYREF
  int v14; // [rsp+28h] [rbp-28h] BYREF
  int *v15; // [rsp+30h] [rbp-20h]
  int v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+70h] [rbp+20h] BYREF
  __int64 v20; // [rsp+78h] [rbp+28h] BYREF

  LOBYTE(v19) = a1;
  if ( a2 )
  {
    *a3 = 0LL;
    v5 = *a2;
    v20 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 72))(a2, &v20);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v16 = 0;
      v17 = 0LL;
      v15 = &v16;
      v13 = v20;
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v20 + 56LL))(v20, &v14);
      *v15 = v7;
      wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
        &v13,
        0LL);
      v8 = v14;
      for ( i = 0;
            *v15 >= 0 && i != v8;
            wil::VectorRangeNoThrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::GetAtCurrent(
              &v13,
              i) )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 72LL))(v17, &v19) >= 0 && v19 == 1 )
        {
          v11 = v17;
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
            v11 = v17;
          }
          *a3 = v11;
          break;
        }
        ++i;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x12,
        (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v6);
    }
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v20);
  }
  else
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF,
      (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
      (const char *)0x80070057LL,
      v13);
  }
  return v4;
}
