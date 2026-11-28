/*
 * XREFs of _lambda_16cf43cd80a985a4571404024f5716ad_::operator() @ 0x1802BAB08
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_16cf43cd80a985a4571404024f5716ad_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802BAE70 (-Run@-$CTaskWrapper@V_lambda_16cf43cd80a985a4571404024f5716ad_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18016EBD0 (-InternalRelease@-$ComPtr@UIDesktopVisibilityChangesNotification@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_16cf43cd80a985a4571404024f5716ad_::operator()(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned int i; // edi
  __int64 v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*a1 + 24LL))(*a1, &v8);
  v3 = v2;
  if ( v2 >= 0 )
  {
    for ( i = 0; i < v8; ++i )
    {
      v9 = 0LL;
      v6 = *a1;
      Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(&v9);
      if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v6 + 32LL))(
             v6,
             i,
             &GUID_fc413902_2a24_4522_ad1f_2d27c0ffee84,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a1[2], *((unsigned int *)a1 + 2));
      Microsoft::WRL::ComPtr<IDesktopVisibilityChangesNotification>::InternalRelease(&v9);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
