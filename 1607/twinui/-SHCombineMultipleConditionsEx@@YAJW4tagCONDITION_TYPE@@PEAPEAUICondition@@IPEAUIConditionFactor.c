/*
 * XREFs of ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD25C
 * Callers:
 *     ?SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z @ 0x1802DD1C0 (-SHCombineMultipleConditions@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICondition@@@Z @ 0x1804D8150 (-_CreateFilterCondition@CDataTransferBrokerCallbacks@@AEAAJPEAUIDataTransferBroker@@PEAPEAUICond.c)
 *     ?_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@PEAPEAUICondition@@@Z @ 0x1804F8FF8 (-_CreateConditionHelper@SharingUI@@AEAAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OP.c)
 *     ?CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTION@@W4EXTENSIONLIST_USAGE_OPTION@@AEBU_tagpropertykey@@PEAPEBGIPEAPEAUICondition@@@Z @ 0x180586FAC (-CreateConditionForExtensionList@@YAJW4EXTENSIONLIST_PINNED_OPTION@@W4EXTENSIONLIST_HIDDEN_OPTIO.c)
 * Callees:
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800C1F38 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCombineMultipleConditionsEx(
        __int64 a1,
        struct ICondition **a2,
        unsigned int a3,
        struct IConditionFactory2 *a4,
        const struct _GUID *a5,
        void **a6)
{
  unsigned int v9; // ebp
  int Instance; // ebx
  unsigned int v11; // edi
  __int64 v12; // rsi
  int v13; // eax

  v9 = a1;
  Instance = -2147024809;
  if ( (unsigned int)a1 <= 1 )
  {
    Instance = CEnumerableObjectCollection::CreateInstance(a1, (const struct _GUID *)a2, (void **)&a5);
    if ( Instance >= 0 )
    {
      v11 = 0;
      v12 = 0LL;
      do
      {
        if ( (unsigned int)v12 >= a3 )
          break;
        if ( a2[v12] )
        {
          Instance = (*(__int64 (__fastcall **)(const struct _GUID *))(*(_QWORD *)&a5->Data1 + 40LL))(a5);
          if ( Instance >= 0 )
            ++v11;
        }
        v12 = (unsigned int)(v12 + 1);
      }
      while ( Instance >= 0 );
      if ( Instance < 0 )
        goto LABEL_16;
      if ( v11 == 1 )
      {
        v13 = (*(__int64 (__fastcall **)(const struct _GUID *, _QWORD, GUID *, void **))(*(_QWORD *)&a5->Data1 + 32LL))(
                a5,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      else
      {
        if ( v11 <= 1 )
        {
          Instance = -2147024809;
          goto LABEL_16;
        }
        v13 = ((__int64 (__fastcall *)(struct IConditionFactory2 *, _QWORD, const struct _GUID *, _QWORD, GUID *, void **))a4->lpVtbl->CreateCompoundFromObjectArray)(
                a4,
                v9,
                a5,
                0LL,
                &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                a6);
      }
      Instance = v13;
LABEL_16:
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&a5->Data1 + 16LL))(a5);
    }
  }
  return (unsigned int)Instance;
}
