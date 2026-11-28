/*
 * XREFs of ?RuntimeClassInitialize@CApplicationDataCollection@DataPersistence@@QEAAJPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x180343B40
 * Callers:
 *     ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YAJPEAPEAUIObjectArray@@$$QEAPEAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x18034312C (--$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PEAV-$CStringHa.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_566a5675442251a4593ca1b5ae59a662_@@@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_566a5675442251a4593ca1b5ae59a662_@@AEBQEBGAEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1803432A8 (--$s_EnumAdaptor@V_lambda_566a5675442251a4593ca1b5ae59a662_@@@-$CSimpleHashTable@PEBGW4PERSISTED.c)
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::RuntimeClassInitialize(__int64 a1, __int64 a2)
{
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = a1;
  v3 = 1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *(_DWORD *)(a2 + 4) )
        break;
      v5 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_566a5675442251a4593ca1b5ae59a662_>(
               &v7,
               (__int64 *)(v5 + 8 + 24 * v4),
               (int *)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
  return 0LL;
}
