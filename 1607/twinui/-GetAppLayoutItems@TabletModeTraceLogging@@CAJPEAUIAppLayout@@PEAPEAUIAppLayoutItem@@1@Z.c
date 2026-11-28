/*
 * XREFs of ?GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x18002F2D8
 * Callers:
 *     ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x18002F054 (-GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 * Callees:
 *     ?GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180055450 (-GetItemOfType@CAppLayout@@UEAAJIW4APP_LAYOUT_ITEM_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z @ 0x1800555A0 (-GetItemCountOfType@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItems(
        struct IAppLayout *a1,
        struct IAppLayoutItem **a2,
        struct IAppLayoutItem **a3)
{
  int v5; // r14d
  __int64 (__fastcall *v6)(struct IAppLayout *, __int64); // rax
  int ItemCountOfType; // eax
  int v8; // ebp
  __int64 (__fastcall *v9)(struct IAppLayout *, _QWORD, __int64, GUID *, struct IAppLayoutItem **); // rax
  int ItemOfType; // eax
  unsigned int v11; // esi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  int v17; // [rsp+20h] [rbp-18h]
  int v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = (int)a3;
  v6 = *(__int64 (__fastcall **)(struct IAppLayout *, __int64))(*(_QWORD *)a1 + 80LL);
  if ( (char *)v6 == (char *)CAppLayout::GetItemCountOfType )
    ItemCountOfType = CAppLayout::GetItemCountOfType(a1, 5LL);
  else
    ItemCountOfType = v6(a1, 5LL);
  v8 = ItemCountOfType;
  if ( (unsigned int)(ItemCountOfType - 1) > 1 )
  {
    v13 = -2147024809;
    v14 = 444LL;
    v15 = 2147942487LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
      (const char *)v15,
      v17);
    return v13;
  }
  v18 = (int)a2;
  v9 = *(__int64 (__fastcall **)(struct IAppLayout *, _QWORD, __int64, GUID *, struct IAppLayoutItem **))(*(_QWORD *)a1 + 96LL);
  if ( (char *)v9 == (char *)CAppLayout::GetItemOfType )
    ItemOfType = CAppLayout::GetItemOfType(a1, 0LL, 5LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
  else
    ItemOfType = v9(a1, 0LL, 5LL, &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98, a2);
  v11 = ItemOfType;
  if ( ItemOfType >= 0 )
  {
    if ( v8 != 2 )
      return 0LL;
    v17 = v5;
    v16 = (*(__int64 (__fastcall **)(struct IAppLayout *, __int64, __int64, GUID *))(*(_QWORD *)a1 + 96LL))(
            a1,
            1LL,
            5LL,
            &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98);
    v13 = v16;
    if ( v16 >= 0 )
      return 0LL;
    v15 = (unsigned int)v16;
    v14 = 448LL;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1BD,
    (unsigned int)"shell\\twinui\\tabletmode\\lib\\Telemetry.h",
    (const char *)(unsigned int)ItemOfType,
    v18);
  return v11;
}
