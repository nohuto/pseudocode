/*
 * XREFs of ??$ActivateInstance@UIJsonArray@Json@Data@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJsonArray@Json@Data@1@@Z @ 0x180221450
 * Callers:
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180221654 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??0CJsonSerializerHelper@@QEAA@XZ @ 0x1802A8054 (--0CJsonSerializerHelper@@QEAA@XZ.c)
 *     ?SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180370DE8 (-SaveDataToJson@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAPEAUIJsonObject@Json@Data@Windows.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonArray>(
        HSTRING__ *activatableClassId,
        Windows::Data::Json::IJsonArray **instance)
{
  int v3; // ebx
  __int64 v4; // rcx
  IInspectable *pInspectable; // [rsp+38h] [rbp+10h] BYREF

  *instance = 0LL;
  v3 = RoActivateInstance(activatableClassId, &pInspectable);
  if ( v3 >= 0 )
  {
    v4 = *(_QWORD *)&GUID_08c1ddb6_0cbd_4a9a_b5d3_2f852dc37e81.Data1
       - *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
    if ( *(_QWORD *)&GUID_08c1ddb6_0cbd_4a9a_b5d3_2f852dc37e81.Data1 == *(_QWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1 )
      v4 = *(_QWORD *)GUID_08c1ddb6_0cbd_4a9a_b5d3_2f852dc37e81.Data4
         - *(_QWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
    if ( v4 )
    {
      v3 = pInspectable->QueryInterface(pInspectable, &GUID_08c1ddb6_0cbd_4a9a_b5d3_2f852dc37e81, (void **)instance);
      pInspectable->Release(pInspectable);
    }
    else
    {
      *instance = (Windows::Data::Json::IJsonArray *)pInspectable;
    }
  }
  return (unsigned int)v3;
}
