/*
 * XREFs of _lambda_9cddf643a5913bb6302827dd1367c90b_::operator() @ 0x18057328C
 * Callers:
 *     _lambda_39e3514a857914381e27f552932a28cb_::operator() @ 0x180572720 (_lambda_39e3514a857914381e27f552932a28cb_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetry@@QEAAXAEAPEBGAEAU_GUID@@1@Z @ 0x18056E938 (--$DuplicateAppIdInDesktopApps@AEAPEBGAEAU_GUID@@AEAU1@@TAR_ConsistencyCheck@AppResolverTelemetr.c)
 */

__int64 __fastcall lambda_9cddf643a5913bb6302827dd1367c90b_::operator()(__int64 *a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  int v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = *a3;
  *(_QWORD *)v10 = a2;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v3 + 32))(a3, &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int128 *))(**(_QWORD **)(a1[1] + 96) + 48LL))(
           *(_QWORD *)(a1[1] + 96),
           a2,
           &v11) < 0 )
      return 0LL;
    v9 = v12 - v11;
    if ( (_QWORD)v12 == (_QWORD)v11 )
      v9 = *((_QWORD *)&v12 + 1) - *((_QWORD *)&v11 + 1);
    if ( v9 )
    {
      AppResolverTelemetry::TAR_ConsistencyCheck::DuplicateAppIdInDesktopApps<unsigned short const * &,_GUID &,_GUID &>(
        *a1,
        (LPCWSTR *)v10,
        &v12,
        &v11);
      return 2147947423LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x132,
      (__int64)"shell\\shell32\\tiledatalayerappresolverreconciler.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
}
