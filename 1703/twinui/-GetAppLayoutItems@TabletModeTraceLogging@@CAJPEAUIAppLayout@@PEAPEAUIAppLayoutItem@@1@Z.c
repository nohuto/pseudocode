/*
 * XREFs of ?GetAppLayoutItems@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAPEAUIAppLayoutItem@@1@Z @ 0x180457D24
 * Callers:
 *     ?GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z @ 0x180457A54 (-GetAppLayoutData@TabletModeTraceLogging@@CAJPEAUIAppLayout@@PEAUAppLayoutData@1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModeTraceLogging::GetAppLayoutItems(
        IAppLayout *appLayout,
        IAppLayoutItem **leftItem,
        IAppLayoutItem **rightItem)
{
  unsigned int v6; // esi
  HRESULT v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v6 = appLayout->GetItemCountOfType(appLayout, ALIT_APP|ALIT_BUFFER);
  if ( v6 - 1 > 1 )
  {
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(retaddr, 0x1CFu, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", -2147024809);
    return (unsigned int)v7;
  }
  v7 = appLayout->GetItemOfType(
         appLayout,
         0,
         ALIT_APP|ALIT_BUFFER,
         &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
         (void **)leftItem);
  if ( v7 < 0 )
  {
    v9 = 464;
LABEL_6:
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v9, "shell\\twinui\\tabletmode\\lib\\Telemetry.h", v7);
    return (unsigned int)v7;
  }
  if ( v6 == 2 )
  {
    v7 = appLayout->GetItemOfType(
           appLayout,
           1u,
           ALIT_APP|ALIT_BUFFER,
           &GUID_ab0cda95_cad6_4882_a8c7_7c2905752b98,
           (void **)rightItem);
    if ( v7 < 0 )
    {
      v9 = 467;
      goto LABEL_6;
    }
  }
  return 0LL;
}
