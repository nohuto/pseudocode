/*
 * XREFs of ?_ReportDevirtualizationSQMData@CDefView@@AEAAXW4SQM_DEVIRTUALIZATION_SOURCE@@@Z @ 0x180158C40
 * Callers:
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18015C868 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802835B0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x18015D3BC (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDefView::_ReportDevirtualizationSQMData(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  struct IShellItemArray *v4; // rcx
  int v5; // edi
  int v6; // esi
  struct IShellItemArray *v8; // rcx
  int (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rcx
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
    v9 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 1056);
    v13 = 0LL;
    if ( (**v9)(v9, &GUID_0a4fa434_9f9b_4243_80ec_6128f82ff875, &v13) >= 0
      && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v12) >= 0 )
    {
      v6 = v12;
      v5 = 1;
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
    v2 = v11;
  }
  v8 = *(struct IShellItemArray **)(a1 + 1048);
  if ( v8 )
  {
    if ( v2 == -1 )
      IShellItemArray_GetEstimatedCount(v8, &v11);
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
