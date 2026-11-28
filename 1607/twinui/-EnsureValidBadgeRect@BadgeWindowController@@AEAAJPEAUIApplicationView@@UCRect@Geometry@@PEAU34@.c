/*
 * XREFs of ?EnsureValidBadgeRect@BadgeWindowController@@AEAAJPEAUIApplicationView@@UCRect@Geometry@@PEAU34@@Z @ 0x180356170
 * Callers:
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355AB0 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180355CA0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x180356DD0 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 *     ?OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z @ 0x180357100 (-OnMoving@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@PEAU23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012EDBC (-InternalRelease@-$ComPtr@UIApplicationViewArrangePosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BadgeWindowController::EnsureValidBadgeRect(__int64 a1, __int64 a2, __int128 *a3, _OWORD *a4)
{
  int v7; // eax
  unsigned int v8; // edi
  int v10; // edx
  int v11; // ecx
  int v12; // eax
  int v13; // edi
  int v14; // esi
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // [rsp+20h] [rbp-60h] BYREF
  __int64 v21; // [rsp+28h] [rbp-58h] BYREF
  int v22; // [rsp+30h] [rbp-50h] BYREF
  __int64 v23; // [rsp+38h] [rbp-48h]
  __int128 v24; // [rsp+40h] [rbp-40h]
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v23 = -2LL;
  *a4 = 0LL;
  v24 = *a3;
  v25 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)a2 + 104LL))(a2, &v25);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C2,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = *(_DWORD *)a3;
  v11 = v25;
  if ( *(_DWORD *)a3 >= (int)v25 )
  {
    if ( *((_DWORD *)a3 + 2) > SDWORD2(v25) )
    {
      DWORD2(v24) = DWORD2(v25);
      if ( v10 - *((_DWORD *)a3 + 2) + DWORD2(v25) > (int)v25 )
        v11 = v10 - *((_DWORD *)a3 + 2) + DWORD2(v25);
      LODWORD(v24) = v11;
    }
  }
  else
  {
    LODWORD(v24) = v25;
    v12 = DWORD2(v25);
    if ( *((_DWORD *)a3 + 2) - v10 + (int)v25 < SDWORD2(v25) )
      v12 = *((_DWORD *)a3 + 2) - v10 + v25;
    DWORD2(v24) = v12;
  }
  v13 = DWORD1(v25);
  DWORD1(v24) = DWORD1(v25);
  v14 = HIDWORD(v25);
  if ( DWORD1(v25) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1) < SHIDWORD(v25) )
    v14 = DWORD1(v25) + *((_DWORD *)a3 + 3) - *((_DWORD *)a3 + 1);
  HIDWORD(v24) = v14;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v21);
  v15 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)a2 + 80LL))(
          a2,
          &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
          &v21);
  v16 = v15;
  if ( v15 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 32LL))(v21, &v22);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 726LL;
      goto LABEL_17;
    }
    if ( v22 == 3 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v20);
      v16 = v18;
      if ( v18 < 0 )
      {
        v19 = 732LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v19,
          (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          (const char *)(unsigned int)v18);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        goto LABEL_28;
      }
      v26 = 0LL;
      v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v20 + 88LL))(v20, &v26);
      v16 = v18;
      if ( v18 < 0 )
      {
        v19 = 735LL;
        goto LABEL_23;
      }
      if ( v13 < SDWORD1(v26) )
      {
        HIDWORD(v24) = DWORD1(v26) - v13 + v14;
        DWORD1(v24) = DWORD1(v26);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
    *a4 = v24;
    v16 = 0;
    goto LABEL_28;
  }
  v17 = 723LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    (const char *)(unsigned int)v15);
LABEL_28:
  Microsoft::WRL::ComPtr<IApplicationViewArrangePosition>::InternalRelease(&v21);
  return v16;
}
