/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x1801D3E8C
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5180 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x1801C36FC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 */

void __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  struct IShellItemArray *v4; // rcx
  int v5; // edi
  int v6; // esi
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  struct IShellItemArray *v9; // rcx
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v11; // [rsp+20h] [rbp-60h] BYREF
  int v12; // [rsp+24h] [rbp-5Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  _DWORD v14[16]; // [rsp+30h] [rbp-50h] BYREF

  v2 = -1;
  v4 = *(struct IShellItemArray **)(a1 + 1056);
  v5 = 0;
  v6 = 0;
  v11 = -1;
  if ( v4 )
  {
    IShellItemArray_GetEstimatedCount(v4, &v11);
    v8 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1056);
    v13 = 0LL;
    if ( (**v8)(v8, &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875, &v13) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12) >= 0 )
    {
      v6 = v12;
      v5 = 1;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    v2 = v11;
  }
  v9 = *(struct IShellItemArray **)(a1 + 1048);
  if ( v9 )
  {
    if ( v2 == -1 )
      IShellItemArray_GetEstimatedCount(v9, &v11);
    v10 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1048);
    v13 = 0LL;
    if ( (**v10)(v10, &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875, &v13) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12) >= 0 )
    {
      v6 += v12;
      v5 |= 2u;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    v2 = v11;
  }
  if ( v5 )
  {
    if ( v2 != -1 )
    {
      memset_0(v14, 0, sizeof(v14));
      v14[2] = v2;
      v14[0] = 1;
      v14[6] = v6;
      v14[4] = 1;
      v14[10] = a2;
      v14[8] = 1;
      v14[14] = v5;
      v14[12] = 1;
      WinSqmAddToStream(0LL, 5233LL, 4LL, v14);
    }
  }
}
